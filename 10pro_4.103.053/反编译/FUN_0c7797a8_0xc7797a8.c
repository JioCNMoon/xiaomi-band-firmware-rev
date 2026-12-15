// FUN_0c7797a8 @ 0xc7797a8  (thumb)

void FUN_0c7797a8(undefined4 param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0ca9d35c(param_1);
  iVar2 = FUN_0ca9d8f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x3fb99999);
  if (iVar2 == 0) {
    FUN_0ca46938(param_2,0x14,0x2cbe26f0,1,uVar4);
  }
  else {
    func_0x0c595e00(param_2,0,0x14);
    uVar1 = uRam2cbd9656;
    *param_2 = uRam2cbd9654;
    *(undefined1 *)(param_2 + 1) = uVar1;
  }
  uVar3 = FUN_0ca41974(0x2cc8ffb4);
  *(undefined4 *)(param_2 + 0xe) = uVar3;
  return;
}


