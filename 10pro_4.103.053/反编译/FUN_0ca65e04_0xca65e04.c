// FUN_0ca65e04 @ 0xca65e04  (thumb)

int FUN_0ca65e04(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  uint *puVar4;
  int unaff_r11;
  int iStack_48;
  int aiStack_44 [8];
  
  iVar1 = iRam200b8060;
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccfeff4,200,0);
LAB_0ca65f9e:
    FUN_0ca3dfe4(0x2ccfeff4,0xcb,unaff_r11);
  }
  else {
    unaff_r11 = iRam200b8060;
    if (iRam200b8060 == 0) goto LAB_0ca65f9e;
    if (param_3 == (int *)0x0) {
      FUN_0ca45004(aiStack_44);
      unaff_r5 = FUN_0ca58054(0x110);
      param_3 = aiStack_44;
    }
    else {
      if (0xfe < *param_3 - 1U) {
        return 0x16;
      }
      unaff_r5 = FUN_0ca58054(0x110);
    }
    if (unaff_r5 == 0) {
      return 0xc;
    }
    puVar4 = (uint *)(unaff_r5 + 0x4c);
    *puVar4 = *puVar4 | 0x2000;
    FUN_0ca6b158();
    FUN_0ca46190(unaff_r5 + 0xf4,0);
    FUN_0ca61f4c(unaff_r5);
    if ((char)param_3[3] == '\x01') {
      *puVar4 = *puVar4 | 0x400;
      iVar2 = param_3[4];
      iVar3 = param_3[5];
      if (iVar2 == 0) goto LAB_0ca65ec8;
LAB_0ca65e7e:
      iVar2 = FUN_0c9e782c(unaff_r5,iVar2,iVar3,1);
      if (iVar2 == 0) goto LAB_0ca65e8a;
LAB_0ca65eda:
      iVar3 = 0xc;
      goto LAB_0ca65e9e;
    }
    iVar2 = param_3[4];
    iVar3 = param_3[5];
    if (iVar2 != 0) goto LAB_0ca65e7e;
LAB_0ca65ec8:
    iVar2 = FUN_0c9e75a0(unaff_r5,param_3[6] + iVar3,1);
    if (iVar2 != 0) goto LAB_0ca65eda;
LAB_0ca65e8a:
    if (param_3[2] == 0) {
      iVar3 = FUN_0ca66e94(iVar2,&iStack_48);
      if ((-1 < iVar3) && (iVar3 = FUN_0ca67004(iVar2), -1 < iVar3)) goto LAB_0ca65e94;
LAB_0ca65e9c:
      iVar3 = -iVar3;
      goto LAB_0ca65e9e;
    }
    iStack_48 = *param_3;
LAB_0ca65e94:
    iVar3 = FUN_0ca6bd80(unaff_r5);
    if (iVar3 != 0) goto LAB_0ca65e9c;
    FUN_0ca4ecfc(unaff_r5 + 0xd0,iVar1 + 0xd0,0x1f);
    *(undefined4 *)(unaff_r5 + 0x10c) = param_5;
    *(int *)(unaff_r5 + 0x108) = param_1;
    iVar1 = FUN_0ca6aa84(unaff_r5,iStack_48,0xca65dad,param_4);
    if (iVar1 == 0) {
      FUN_0ca61f78(unaff_r5);
      *puVar4 = *puVar4 & 0xffffffe7;
      *puVar4 = *puVar4;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(unaff_r5 + 0x34);
      }
      FUN_0ca6aae8(unaff_r5);
      return 0;
    }
  }
  iVar3 = 0x10;
LAB_0ca65e9e:
  FUN_0ca66b88(unaff_r5,1);
  return iVar3;
}


