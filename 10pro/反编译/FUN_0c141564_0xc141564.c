// FUN_0c141564 @ 0xc141564  (thumb)

uint FUN_0c141564(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  int iStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0) {
    return param_3;
  }
  uVar1 = screen_user_activity(param_1,param_3,*(undefined4 *)(param_2 + 8));
  if (-1 < (int)(uVar1 << 0x1e)) {
    return uVar1;
  }
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_3c = *(int *)(param_1 + 0x2c);
  uStack_3e = *(undefined2 *)(param_1 + 0x38);
  iVar4 = *(byte *)(iStack_3c + 5) + 0xc + iStack_3c;
  uStack_34 = *(undefined4 *)(iVar4 + 0xc);
  iVar5 = (*(int *)(param_1 + 0x34) - (iStack_3c + 0xc)) - (uint)*(byte *)(iStack_3c + 5);
  uStack_3f = 0x10;
  _uStack_38 = CONCAT22(*(undefined2 *)(iVar4 + 0x14),2);
  iVar4 = FUN_0c1361f0(iStack_3c,&uStack_38,0x10,iVar5 + -0x10,1);
  uVar1 = uVar1 & 0xfffd;
  if (-1 < iVar4) {
    iVar4 = FUN_0c1361f0(iStack_3c,&uStack_3f,1,iVar5 + -0x11,1);
    if (-1 < iVar4) {
      iVar4 = FUN_0c1361f0(iStack_3c,param_1 + 0x1a,1,iVar5 + -0x12,1);
      if (-1 < iVar4) {
        iVar5 = iVar5 + -0x14;
        iVar4 = iVar5;
        iVar2 = FUN_0c1361f0(iStack_3c,&uStack_3e,2,iVar5,1);
        if (-1 < iVar2) {
          if ((int)((uint)*(byte *)(iStack_3c + 5) + iVar5) < 0) {
            uVar6 = 0xc141681;
            puVar3 = (undefined4 *)FUN_0c124180(0x2cb2b478,0xd6,0);
            FUN_0c1392cc(*puVar3,puVar3[2],puVar3[1] + 8,puVar3[1] + 0xc,iVar4,uVar1,&uStack_40,
                         uVar6,iVar4,uVar1,param_2,param_1);
            uVar1 = puVar3[3];
            if (uVar1 != 0) {
              uVar1 = FUN_0c14690c();
            }
            return uVar1;
          }
          FUN_0c136540();
          FUN_0c141c88(param_2 + 0x38,&iStack_3c);
          FUN_0c13cacc(param_1);
          goto LAB_0c141668;
        }
      }
    }
  }
  FUN_0c13cae0(param_1);
LAB_0c141668:
  *(undefined2 *)(param_1 + 0x38) = 0;
  return uVar1;
}


