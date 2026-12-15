// FUN_0c5e932c @ 0xc5e932c  (thumb)

void FUN_0c5e932c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  char cStack_3c;
  ushort uStack_3b;
  undefined4 uStack_39;
  undefined4 uStack_35;
  undefined1 uStack_31;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar3 = iRam20104dbc;
  cStack_3c = (char)param_1;
  cVar4 = cStack_3c;
  uStack_3b = (ushort)((uint)param_1 >> 8);
  uVar5 = uStack_3b;
  uStack_39._1_3_ = (undefined3)param_2;
  uVar1 = CONCAT31(uStack_39._1_3_,(char)((uint)param_1 >> 0x18));
  uStack_35._1_3_ = (undefined3)param_3;
  uVar2 = CONCAT31(uStack_35._1_3_,(char)((uint)param_2 >> 0x18));
  uStack_31 = (undefined1)((uint)param_3 >> 0x18);
  uVar10 = (uint)uStack_3b;
  uStack_58 = uVar10;
  uStack_50 = uVar1;
  uStack_4c = uVar2;
  uStack_39 = uVar1;
  uStack_35 = uVar2;
  FUN_0ca4ef40(6,0,0x2cc3ef20,0x2cc3eeac);
  if ((cVar4 == '\n') && (uVar10 != 0)) {
    bVar8 = *(byte *)(iVar3 + 0x4d);
    uVar9 = (uint)bVar8;
    *(undefined1 *)(iVar3 + 0xcfa) = 1;
    if (uVar9 < 0x90) {
      iVar7 = iVar3 + uVar9 * 10;
      *(ushort *)(iVar7 + 0x4e) = uVar5;
      *(undefined4 *)(iVar7 + 0x50) = uVar1;
      *(undefined4 *)(iVar7 + 0x54) = uVar2;
      *(ushort *)(iVar3 + 0xcfc) = uVar5;
      uVar6 = FUN_0ca9dd58(uVar1,uVar2,1000,0);
      *(uint *)(iVar3 + 0xd00) = uVar6;
      if (uVar9 == 0) {
        *(uint *)(iVar3 + 0x48) = uVar6;
        *(uint *)(iVar3 + 0x44) = CONCAT22(uVar5,uVar5);
        uStack_58 = uVar6;
        FUN_0ca4ef40(6,0,0x2cc3ef44,0x2cc3eeac);
        bVar8 = *(byte *)(iVar3 + 0x4d);
      }
      else {
        if (*(ushort *)(iVar3 + 0x44) < uVar10) {
          *(ushort *)(iVar3 + 0x44) = uVar5;
        }
        if (uVar10 < *(ushort *)(iVar3 + 0x46)) {
          *(ushort *)(iVar3 + 0x46) = uVar5;
        }
      }
      *(byte *)(iVar3 + 0x4d) = bVar8 + 1;
      uStack_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 0;
      FUN_0ca61a5c(1,&uStack_30);
      uVar9 = iStack_28 / 1000000;
      uStack_58 = uStack_30 * 1000 + uVar9;
      uStack_54 = ((iStack_2c +
                   ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                    (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                  ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar9);
      uStack_44 = 10;
      uStack_50 = uVar1;
      uStack_4c = uVar2;
      uStack_48 = uVar10;
      FUN_0c5a24ac(iVar3,0,0x2cc3ef58);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc3ef74,0x2cc3eeac);
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0xcfa) = 0;
  }
  uVar1 = uRam2cdbc564;
  *(undefined1 *)(iVar3 + 0xcf9) = 0;
  FUN_0c54f124(iVar3,uVar1,0x32,0);
  FUN_0c54f124(iVar3,0x2cd93e0c,0x19,0);
  func_0x0c596e18(&uStack_50,0,0x40);
  uVar10 = (uint)*(ushort *)(iVar3 + 0xcfc);
  uStack_48 = CONCAT22(uStack_48._2_2_,*(ushort *)(iVar3 + 0xcfc));
  if (uVar10 == 0) {
    uStack_60 = uVar10;
    uStack_5c = uVar10;
    uStack_58 = uVar10;
    uStack_54 = uVar10;
    FUN_0ca61a5c(1,&uStack_60);
    uStack_44 = uStack_60;
  }
  else {
    uStack_44 = *(uint *)(iVar3 + 0xd00);
  }
  if (-1 < *(int *)(iVar3 + 0x28)) {
    FUN_0c287554(*(int *)(iVar3 + 0x28),&uStack_50,uRam2cdbc248);
  }
  FUN_0ca4ef40(6,0,0x2cc3ef00,0x2cc3eeac,uStack_48 & 0xffff,uStack_44);
  *(undefined1 *)(iVar3 + 0xcfa) = 0;
  *(undefined2 *)(iVar3 + 0xcfc) = 0;
  *(undefined4 *)(iVar3 + 0xd00) = 0;
  FUN_0cb16a24();
  return;
}


