// FUN_0ca212e0 @ 0xca212e0  (thumb)

int FUN_0ca212e0(int *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iStack_94;
  uint *puStack_90;
  undefined1 *puStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined1 uStack_74;
  undefined1 auStack_70 [68];
  uint uStack_4;
  
  uStack_4 = param_4;
  FUN_0ca46938(auStack_70,0x40,0x2ccf9c14,param_2);
  iStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  iStack_78 = 0;
  uStack_74 = 0;
  puStack_8c = auStack_70;
  iVar2 = FUN_0ca0fa00(&puStack_8c);
  uVar1 = uStack_4;
  if (iVar2 < 0) {
    if ((int)(param_3 << 0x1d) < 0) {
      puStack_90 = &uStack_4;
      uVar3 = FUN_0ca42328();
      if (param_5 < 0) {
        iVar2 = -0x16;
      }
      else {
        iVar4 = FUN_0ca57fd4(0x14);
        if (iVar4 == 0) {
          iVar2 = -0xc;
        }
        else {
          FUN_0ca0f990();
          iVar2 = FUN_0ca10404(auStack_70,uVar1 & ~uVar3,&iStack_94);
          if (-1 < iVar2) {
            *(int *)(iStack_94 + 0x14) = iVar4;
            *(int *)(iVar4 + 0x10) = iStack_94;
            *(ushort *)(iStack_94 + 0x10) = *(ushort *)(iStack_94 + 0x10) & 0xfff0 | 4;
            FUN_0ca0f9e0();
            FUN_0ca46190(iVar4,0,param_5);
            FUN_0ca0f9b8();
            *param_1 = iVar4;
            goto LAB_0ca21356;
          }
          FUN_0ca0f9b8();
          FUN_0ca57f88(iVar4);
        }
      }
    }
    else {
      iVar2 = -2;
    }
  }
  else {
    iStack_94 = iStack_88;
    if ((*(ushort *)(iStack_88 + 0x10) & 0xf) == 4) {
      if ((param_3 & 0xc) != 0xc) {
        *param_1 = *(int *)(iStack_88 + 0x14);
LAB_0ca21356:
        if (iStack_78 != 0) {
          FUN_0ca42c48();
        }
        return 0;
      }
      iVar2 = -0x11;
    }
    else {
      iVar2 = -6;
    }
    FUN_0ca10174();
  }
  if (iStack_78 != 0) {
    FUN_0ca42c48();
  }
  return iVar2;
}


