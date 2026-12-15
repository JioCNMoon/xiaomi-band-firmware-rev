// FUN_0c779bbc @ 0xc779bbc  (thumb)

void FUN_0c779bbc(float param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 8850.0 < 0.0 == NAN(param_1 - 8850.0)) {
    FUN_0c76ba24(8);
    iVar2 = FUN_0c77861c();
    if (iVar2 != 0) {
      func_0x0c595e00(param_2,0,0x14);
      uVar1 = uRam2cbd9656;
      *param_2 = uRam2cbd9654;
      *(undefined1 *)(param_2 + 1) = uVar1;
    }
  }
  else {
    uVar4 = FUN_0ca9d35c(param_1);
    FUN_0ca46938(param_2,0x14,0x2cbe26f0,1,uVar4);
  }
  uVar3 = FUN_0ca41974(0x2cc900e8);
  *(undefined4 *)(param_2 + 0xe) = uVar3;
  uVar3 = FUN_0ca41974(0x2cc90100);
  *(undefined4 *)(param_2 + 0x12) = uVar3;
  uVar3 = FUN_0ca41974(0x2cc90118);
  *(undefined4 *)(param_2 + 0x14) = uVar3;
  uVar3 = FUN_0ca41974(0x2cc90138);
  *(undefined4 *)(param_2 + 0x16) = uVar3;
  return;
}


