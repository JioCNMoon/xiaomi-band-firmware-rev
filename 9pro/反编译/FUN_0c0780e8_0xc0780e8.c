// FUN_0c0780e8 @ 0xc0780e8  (thumb)

void FUN_0c0780e8(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  uVar1 = param_3;
  if (0xffffffef < param_4) {
    uVar3 = FUN_0c064b80();
  }
  if (param_4 < 0xb) {
    puVar2 = (undefined1 *)uVar3 + 1;
    *(undefined1 *)uVar3 = (char)(uVar1 << 1);
  }
  else {
    uVar1 = param_4 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c4916d8(uVar1);
    *param_1 = uVar1 | 1;
    param_1[1] = param_3;
    param_1[2] = (uint)puVar2;
  }
  FUN_0c06edf0(puVar2,(int)((ulonglong)uVar3 >> 0x20),param_3);
  puVar2[param_3] = 0;
  return;
}


