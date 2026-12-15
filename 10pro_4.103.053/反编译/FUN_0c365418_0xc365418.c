// FUN_0c365418 @ 0xc365418  (thumb)

undefined4
FUN_0c365418(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined2 *param_5,
            undefined1 param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 auStack_3c [24];
  
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  if (param_1 != 0) {
    if (cRam20102d60 == '\0') {
      return 2;
    }
    FUN_0c3481f4(param_4,auStack_3c);
    if (param_3 == 0xffffffff) {
      piVar1 = (int *)FUN_0c3644d4(param_2,0,param_4,0,param_1);
      if (piVar1 == (int *)0x0) {
        uVar3 = 1;
        goto LAB_0c365582;
      }
    }
    else {
      piVar1 = (int *)FUN_0c3644d4(param_2,param_3,param_4,0,param_1);
      if (piVar1 == (int *)0x0) {
        uVar3 = (param_3 & 0x1f) << 2 | 1;
LAB_0c365582:
        FUN_0c36db2c(0x39480448,1,2,0x80033,uVar3,3);
        FUN_0c9ef2d8(3,0,0x39480448,0x2cda1488,0x2cbe39ac,1,0x2cbfff74,2,0x2cc0b9f4,0x80033,
                     0x2cc1c628,uVar3);
        return 0x33;
      }
    }
    FUN_0c347c04((int)piVar1 + 0x25,&uStack_50);
    iVar2 = FUN_0c367338(7);
    if (iVar2 != 0) {
      FUN_0ca4ef40(7,0,0x2cc0055c,0x2cda147c,&uStack_50,param_6);
    }
    uVar3 = FUN_0c360b40(param_2,*(undefined2 *)((int)piVar1 + 0x2e),auStack_3c,param_6);
    if (uVar3 == 0) {
      *param_5 = (short)piVar1[0xc];
      *(undefined1 *)(piVar1 + 0x1c) = 1;
      iVar2 = FUN_0c367338(7);
      if (iVar2 != 0) {
        FUN_0ca4ef40(7,0,0x2cc00584,0x2cda147c,(short)piVar1[0xc]);
      }
      return 0;
    }
    uVar5 = (*(ushort *)(piVar1 + 0xb) & 0x1f) << 2 | 1;
    FUN_0c36db2c(0x39480448,1,2,uVar3 | 0x80000,uVar5,3);
    FUN_0c9ef2d8(3,0,0x39480448,0x2cda1464,0x2cbe39ac,1,0x2cbfff74,2,0x2cc0b9f4,uVar3 | 0x80000,
                 0x2cc1c628,uVar5);
    iVar2 = FUN_0c367338(6);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2cc00330,(short)piVar1[0xc]);
    }
    FUN_0c3510f0(uRam20102d64,(short)piVar1[0xc]);
    piVar4 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar4;
    *piVar4 = *piVar1;
    FUN_0ca57f88(piVar1);
  }
  return 1;
}


