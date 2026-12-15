// FUN_0c990e44 @ 0xc990e44  (thumb)

undefined4 FUN_0c990e44(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  char *pcVar5;
  
  if ((((param_2 == 0) && (param_3 != (undefined4 *)0x0)) && (param_3[1] == 3)) &&
     ((pcVar5 = (char *)*param_3, pcVar5 != (char *)0x0 &&
      ((pcVar5[2] == '\x11' || (pcVar5[2] == '\0')))))) {
    uVar4 = 0;
    if (*pcVar5 != '\x01') {
      uRam2011db5c = 0;
      goto LAB_0c990e4e;
    }
    uRam2011db5c = 1;
    if (cRam2011db5e != '\x01') goto LAB_0c990e4e;
    if (bRam2011db64 < 3) {
      cRam2011db63 = cRam2011db5e;
    }
    else {
      cRam2011db63 = '\0';
    }
  }
  uVar4 = 0xff;
LAB_0c990e4e:
  *(undefined2 *)(param_1 + 1) = uVar4;
  if (*param_1 != 0) {
    iVar1 = FUN_0ca46318();
    if (iVar1 == -1) {
      puVar3 = (undefined4 *)FUN_0ca40254(0);
      uVar2 = 0xf1;
      FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3);
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}


