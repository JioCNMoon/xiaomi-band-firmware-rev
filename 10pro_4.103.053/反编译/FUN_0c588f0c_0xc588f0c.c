// FUN_0c588f0c @ 0xc588f0c  (thumb)

int FUN_0c588f0c(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  
  iVar4 = FUN_0c9c1e5c(0x10c);
  iVar5 = FUN_0ca284b8(param_1,0x401);
  if (iVar5 < 0) {
    iVar5 = FUN_0ca4ef40(3,0,0x2cc35208,0x2cc30ae0,param_1);
    if (iVar4 != 0) {
      iVar5 = FUN_0c9c1eac(iVar4,0x10c);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return iVar5;
  }
  iVar6 = FUN_0ca28e80(iVar5,iVar4,0x10c);
  if (iVar6 == 0x10c) {
    cVar1 = *(char *)(iVar4 + 0xb3);
    FUN_0ca4ef40(3,0,0x2cc35710,0x2cc30ae0,cVar1);
    if (cVar1 == -1) {
      uVar13 = FUN_0c9c1e5c(0x114);
      iVar6 = (int)uVar13;
      FUN_0ca27eb8(iVar5,(int)((ulonglong)uVar13 >> 0x20),0,0,0);
      iVar9 = FUN_0ca28e80(iVar5,iVar6,0x114);
      if (iVar9 == 0x114) {
        uVar11 = *(uint *)(iVar6 + 0x20);
        *(bool *)(param_2 + 0x40) = 99 < uVar11;
        FUN_0ca4ef40(3,0,0x2cc35750,0x2cc30ae0,uVar11);
        uVar11 = (uint)*(byte *)(iVar6 + 0xb3);
        *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar6 + 0x20);
        if ((uVar11 == 0xff) && (*(int *)(iVar6 + 0xb4) != 1 || *(int *)(iVar6 + 0xb8) != 0)) {
          uVar11 = 0x14;
        }
        uVar3 = *(ushort *)(iVar6 + 0xe);
        *(undefined4 *)(param_2 + 0x3c) = 0x16;
        *(uint *)(param_2 + 0x34) = uVar11;
        *(uint *)(param_2 + 0x38) = (uint)uVar3;
      }
      else {
        *(undefined1 *)(param_2 + 0x40) = 0;
        puVar7 = (undefined4 *)FUN_0ca40254();
        uVar12 = *puVar7;
        puVar7 = (undefined4 *)FUN_0ca40254();
        uVar8 = FUN_0ca4e8c0(*puVar7);
        FUN_0ca4ef40(3,0,0x2cc35728,0x2cc30ae0,param_1,uVar12,uVar8);
        if (iVar6 == 0) goto LAB_0c588f6c;
      }
      FUN_0c9c1eac(iVar6,0x114);
    }
    else {
      uVar11 = *(uint *)(iVar4 + 0x20);
      *(bool *)(param_2 + 0x40) = 99 < uVar11;
      FUN_0ca4ef40(3,0,0x2cc35400,0x2cc30ae0,uVar11);
      bVar2 = *(byte *)(iVar4 + 0xb3);
      *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar4 + 0x20);
      *(uint *)(param_2 + 0x34) = (uint)bVar2;
      *(uint *)(param_2 + 0x38) = (uint)*(ushort *)(iVar4 + 0xe);
      *(undefined4 *)(param_2 + 0x3c) = 0x16;
    }
  }
  else {
    *(undefined1 *)(param_2 + 0x40) = 0;
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar12 = *puVar7;
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar7);
    FUN_0ca4ef40(3,0,0x2cc35224,0x2cc30ae0,param_1,uVar12,uVar8);
    if (iVar4 == 0) goto LAB_0c588f76;
  }
LAB_0c588f6c:
  FUN_0c9c1eac(iVar4,0x10c);
LAB_0c588f76:
  uVar8 = FUN_0ca6657c(uRam200b8060);
  iVar4 = FUN_0ca0f7a0(uVar8,iVar5);
  if (iVar4 < 0) {
    piVar10 = (int *)FUN_0ca40254();
    *piVar10 = -iVar4;
    iVar4 = -1;
  }
  return iVar4;
}


