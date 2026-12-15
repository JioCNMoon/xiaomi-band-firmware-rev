// FUN_0c9891e0 @ 0xc9891e0  (thumb)

undefined4 FUN_0c9891e0(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*param_2 == '\x02') {
    if (*(short *)(param_2 + 0x10) == 7) {
      uVar4 = FUN_0c988aa0();
      *(undefined8 *)(param_2 + 0x20) = uVar4;
    }
  }
  else if ((*param_2 == '%') && (*(short *)(param_2 + 0x10) == 0x2e)) {
    uVar4 = FUN_0c988aa0();
    *(undefined8 *)(param_2 + 0x18) = uVar4;
  }
  piVar3 = (int *)FUN_0c988644(param_2);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_0ca57fd4(0x6c);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      FUN_0c27aebc(&uStack_20,piVar3,*piVar3 + 4);
      *(undefined4 *)(iVar1 + 100) = uStack_20;
      *(undefined4 *)(iVar1 + 0x68) = uStack_1c;
      uVar2 = FUN_0c27db38(iVar1,param_1,(undefined4 *)(iVar1 + 100),1,0xc98879d);
    }
    return uVar2;
  }
  return 0xffffffff;
}


