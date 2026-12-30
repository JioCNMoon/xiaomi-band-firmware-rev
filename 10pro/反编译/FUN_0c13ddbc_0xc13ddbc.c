// FUN_0c13ddbc @ 0xc13ddbc  (thumb)

uint FUN_0c13ddbc(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    return param_3;
  }
  iVar3 = *param_2;
  if ((param_3 & 0xc0) == 0) {
    if ((int)(param_3 << 0x16) < 0) {
      iVar2 = -0x6e;
      goto LAB_0c13ddd6;
    }
    if ((param_3 & 0x1000) != 0) {
      iVar2 = -0x65;
      goto LAB_0c13ddd6;
    }
    uVar1 = (undefined2)(param_3 & 0x100);
    if ((param_3 & 0x100) != 0) {
      *(byte *)(iVar3 + 0x24) = *(byte *)(iVar3 + 0x24) | 0x60;
      iVar3 = *param_2;
      param_2[5] = 0;
      iVar2 = iVar3 + 0xc;
      FUN_0c1392cc(*(undefined4 *)(iVar3 + 0x90),param_2[1],iVar3 + 8,iVar2,param_4);
      param_2[1] = 0;
      goto LAB_0c13de0c;
    }
LAB_0c13de86:
    *(undefined2 *)(param_1 + 0x38) = uVar1;
    param_3 = param_3 & 0xfffd;
  }
  else {
    iVar2 = -0x6f;
LAB_0c13ddd6:
    param_2[5] = iVar2;
    FUN_0c13ed54(iVar3);
    *(undefined1 *)(iVar3 + 0x40) = 1;
    iVar3 = *param_2;
    iVar4 = param_2[5];
    FUN_0c1392cc(*(undefined4 *)(iVar3 + 0x90),param_2[1],iVar3 + 8,iVar3 + 0xc,param_4);
    iVar2 = 0;
    param_2[1] = 0;
    if (iVar4 < 0) {
      FUN_0c140464(iVar3,0x40);
    }
LAB_0c13de0c:
    iVar3 = *param_2;
    if (iVar3 == 0) {
      FUN_0c124180(0x2cb2b1d0,0x102);
LAB_0c13de76:
      if (iVar2 != param_1) {
        param_3 = 0;
        param_1 = FUN_0c124180(0x2cb2b1d0,0x103,0);
        uVar1 = (undefined2)iVar2;
        goto LAB_0c13de86;
      }
    }
    else {
      iVar2 = *(int *)(iVar3 + 0x90);
      if (iVar2 != 0) goto LAB_0c13de76;
    }
    *(int *)(iVar3 + 0x90) = param_1;
    FUN_0c1470d0(param_2 + 2);
  }
  return param_3;
}


