// FUN_0c990ea8 @ 0xc990ea8  (thumb)

undefined4 FUN_0c990ea8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  if (param_2 == 0) {
    uVar4 = 0;
    if (cRam2011db5b == '\0') {
      uRam2011db63 = 1;
    }
    else {
      uRam2011db5f = 1;
    }
  }
  else {
    uVar4 = 0xff;
  }
  *(undefined2 *)(param_1 + 1) = uVar4;
  uRam2011db61 = 0;
  cRam2011db5b = 0;
  if (*param_1 == 0) {
    return 0;
  }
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


