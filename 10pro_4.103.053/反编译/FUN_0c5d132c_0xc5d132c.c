// FUN_0c5d132c @ 0xc5d132c  (thumb)

void FUN_0c5d132c(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 unaff_r4;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  
  FUN_0ca4ef40(4,0,0x2cc3c9b8,0x2cc30850,*param_2);
  if (*param_2 == '\x02') {
    FUN_0c2874e0(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    if (*(char *)(param_1 + 0xe8) != '\0') {
      *(undefined1 *)(param_1 + 0xe8) = 0;
    }
    FUN_0c54f0fc(param_1,0x2cd80e50,0);
    FUN_0c54f0fc(param_1,0x2cdbc2e4,0);
    FUN_0c54f0fc(param_1,0x2ce0a7e0,0);
    *(undefined1 *)(param_1 + 0x78) = 1;
    *(undefined1 *)(iRam20104d6c + 0x70) = 2;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uVar10 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca61a5c(1,&uStack_28);
    uStack_30 = 6;
    uVar7 = (uint)((ulonglong)uStack_28 * 1000000000);
    func_0x0c597780(uVar10,uStack_20,uVar7 + uStack_20,
                    uStack_24 * 1000000000 + (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                    ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uVar7,uStack_20),0,0);
    FUN_0c5cff00(param_1);
  }
  else {
    if (*param_2 != '\x03') {
      return;
    }
    uStack_28 = 0;
    iVar2 = FUN_0c287824(0x2cdbc314,0,&uStack_28,1,0);
    *(int *)(param_1 + 0x34) = iVar2;
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3c9cc,0x2cc30850,iVar2,*puVar3);
    }
    iVar2 = FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
    *(int *)(param_1 + 0x3c) = iVar2;
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3c9dc,0x2cc30850,*puVar3);
    }
    else {
      *(undefined1 *)(param_1 + 0xe8) = 1;
    }
    FUN_0c54f0a8(param_1,0x2cd80e50,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc2e4,0,0,0);
    FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
    *(undefined1 *)(param_1 + 0x78) = 0;
  }
  uVar7 = (uint)bRam201041cb;
  uVar8 = (uint)bRam201041cc;
  uStack_20 = uVar7;
  uStack_1c = uVar8;
  uStack_18 = unaff_r4;
  FUN_0ca4ef40(6,0,0x2cc3c818,0x2cc30850);
  if (*(char *)(param_1 + 0x78) == '\0') {
    if (*(char *)(param_1 + 0x71) == '\x02') {
LAB_0c5d078a:
      uStack_1c = (uint)bRam201041cc;
      uStack_20 = (uint)bRam201041cb;
      FUN_0ca4ef40(6,0,0x2cc3c818,0x2cc30850);
      return;
    }
    if ((uVar7 == 1) || (uVar8 == 1)) {
      uStack_20 = (uint)*(byte *)(param_1 + 0x76);
      if (uStack_20 == 0) {
        FUN_0c54f0a8(param_1,0x2cdbc2ac,0);
        *(undefined1 *)(param_1 + 0x76) = 1;
      }
      uStack_1c = (uint)*(byte *)(param_1 + 0x74);
      uStack_20 = (uint)*(byte *)(param_1 + 0x72);
      FUN_0ca4ef40(6,0,0x2cc3c838,0x2cc30850);
      if ((*(char *)(param_1 + 0x72) == '\x01') &&
         (uVar7 = (uint)*(byte *)(param_1 + 0x74), uVar7 == 0)) {
        uVar8 = (uint)*(byte *)(param_1 + 0x73);
        if (uVar8 == 0) {
          FUN_0ca4ef40(3,0,0x2cc3c864,0x2cc30850);
        }
        else {
          if (uVar8 == 2) {
            uStack_20 = uVar8;
            FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,400000);
            uVar8 = (uint)*(byte *)(param_1 + 0x73);
            *(undefined2 *)(param_1 + 0x74) = 0x201;
          }
          else {
            uStack_20 = uVar7;
            if (uVar8 == 3) {
              FUN_0c54f0a8(param_1,uRam2cdbc564,0x19);
              uVar8 = (uint)*(byte *)(param_1 + 0x73);
              *(undefined2 *)(param_1 + 0x74) = 0x301;
            }
            else if (uVar8 == 1) {
              FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,400000);
              uVar8 = (uint)*(byte *)(param_1 + 0x73);
              *(undefined2 *)(param_1 + 0x74) = 0x101;
            }
          }
          uStack_20 = uVar8;
          FUN_0ca4ef40(6,0,0x2cc3c84c,0x2cc30850);
        }
      }
      goto FUN_0c5d00b0;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc3c828,0x2cc30850);
    if (*(char *)(param_1 + 0x71) == '\x02') goto LAB_0c5d078a;
  }
  uStack_20 = (uint)*(byte *)(param_1 + 0x74);
  FUN_0ca4ef40(6,0,0x2cc3c878,0x2cc30850);
  if (*(char *)(param_1 + 0x74) == '\x01') {
    cVar1 = *(char *)(param_1 + 0x75);
    if (cVar1 == '\x02') {
      uVar4 = 2;
LAB_0c5d07d0:
      FUN_0c54f124(param_1,uRam2cdbc564,0x19,uVar4);
      *(undefined2 *)(param_1 + 0x74) = 0;
    }
    else {
      if (cVar1 == '\x03') {
        uVar4 = 1;
        goto LAB_0c5d07d0;
      }
      if (cVar1 == '\x01') {
        uVar4 = 0;
        goto LAB_0c5d07d0;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc3c888,0x2cc30850);
  }
  if (((bRam201041cb == 0 && bRam201041cc == 0) && ((bRam201041c1 & bRam201041c7) == 0xff)) &&
     (FUN_0ca4ef40(4,0,0x2cc3c89c,0x2cc30850), *(char *)(param_1 + 0x76) != '\0')) {
    FUN_0c54f0fc(param_1,0x2cdbc2ac,0,0);
    *(undefined1 *)(param_1 + 0x76) = 0;
  }
FUN_0c5d00b0:
  bVar6 = bRam201041cc;
  bVar9 = bRam201041cb;
  uStack_20 = uStack_18;
  uVar7 = (uint)*(byte *)(param_1 + 0x78);
  if (uVar7 == 0) {
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850,bRam201041cb,bRam201041cc);
    uVar10 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = uVar7;
    uStack_2c = uVar7;
    uStack_28 = uVar7;
    uStack_24 = uVar7;
    FUN_0ca61a5c(1,&uStack_30);
    uVar8 = (uint)((ulonglong)uStack_30 * 1000000000);
    if (bVar9 != 1) {
      bVar9 = 2;
    }
    func_0x0c596628(uVar10,uStack_28,uVar8 + uStack_28,
                    uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                    ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar8,uStack_28),bVar9);
    uVar10 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = uVar7;
    uStack_2c = uVar7;
    uStack_28 = uVar7;
    uStack_24 = uVar7;
    FUN_0ca61a5c(1,&uStack_30);
    uVar7 = (uint)((ulonglong)uStack_30 * 1000000000);
    iVar2 = uVar7 + uStack_28;
    iVar5 = uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
            ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar7,uStack_28);
    if (bVar6 != 1) {
      bVar6 = 2;
    }
  }
  else {
    bVar6 = 2;
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850,0,0);
    uVar10 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    uVar7 = (uint)((ulonglong)uStack_30 * 1000000000);
    func_0x0c596628(uVar10,uStack_28,uVar7 + uStack_28,
                    uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                    ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar7,uStack_28),2);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar10 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca61a5c(1,&uStack_30);
    uVar7 = (uint)((ulonglong)uStack_30 * 1000000000);
    iVar2 = uVar7 + uStack_28;
    iVar5 = uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
            ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar7,uStack_28);
  }
  func_0x0c596af8(uVar10,uStack_28,iVar2,iVar5,bVar6);
  return;
}


