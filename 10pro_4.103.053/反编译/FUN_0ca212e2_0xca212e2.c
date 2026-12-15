// FUN_0ca212e2 @ 0xca212e2  (thumb)

int FUN_0ca212e2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                uint param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined1 *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined1 uStack_6c;
  undefined1 auStack_68 [68];
  
  FUN_0ca46938(auStack_68,0x40,0x2ccf9c14,param_2);
  iStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 0;
  puStack_84 = auStack_68;
  iVar3 = FUN_0ca0fa00(&puStack_84);
  uVar1 = param_6;
  if (iVar3 < 0) {
    if ((int)(param_5 << 0x1d) < 0) {
      puStack_88 = &param_6;
      uVar4 = FUN_0ca42328();
      iVar2 = param_7;
      if (param_7 < 0) {
        iVar3 = -0x16;
      }
      else {
        iVar5 = FUN_0ca57fd4(0x14);
        if (iVar5 == 0) {
          iVar3 = -0xc;
        }
        else {
          FUN_0ca0f990();
          iVar3 = FUN_0ca10404(auStack_68,uVar1 & ~uVar4,&iStack_8c);
          if (-1 < iVar3) {
            *(int *)(iStack_8c + 0x14) = iVar5;
            *(int *)(iVar5 + 0x10) = iStack_8c;
            *(ushort *)(iStack_8c + 0x10) = *(ushort *)(iStack_8c + 0x10) & 0xfff0 | 4;
            FUN_0ca0f9e0();
            FUN_0ca46190(iVar5,0,iVar2);
            FUN_0ca0f9b8();
            *param_1 = iVar5;
            goto LAB_0ca21356;
          }
          FUN_0ca0f9b8();
          FUN_0ca57f88(iVar5);
        }
      }
    }
    else {
      iVar3 = -2;
    }
  }
  else {
    iStack_8c = iStack_80;
    if ((*(ushort *)(iStack_80 + 0x10) & 0xf) == 4) {
      if ((param_5 & 0xc) != 0xc) {
        *param_1 = *(int *)(iStack_80 + 0x14);
LAB_0ca21356:
        if (iStack_70 != 0) {
          FUN_0ca42c48();
        }
        return 0;
      }
      iVar3 = -0x11;
    }
    else {
      iVar3 = -6;
    }
    FUN_0ca10174();
  }
  if (iStack_70 != 0) {
    FUN_0ca42c48();
  }
  return iVar3;
}


