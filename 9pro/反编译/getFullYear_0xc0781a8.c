// getFullYear @ 0xc0781a8  (thumb)

void getFullYear(uint *param_1,undefined4 param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  uVar2 = param_3;
  if (0xffffffef < param_3) {
    uVar3 = FUN_0c064b80();
  }
  if (uVar2 < 0xb) {
    puVar1 = (undefined1 *)uVar3 + 1;
    *(undefined1 *)uVar3 = (char)(uVar2 << 1);
  }
  else {
    uVar2 = uVar2 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)func_0x0c4916d8(uVar2);
    *param_1 = uVar2 | 1;
    param_1[1] = param_3;
    param_1[2] = (uint)puVar1;
  }
  FUN_0c06edf0(puVar1,(int)((ulonglong)uVar3 >> 0x20),param_3);
  puVar1[param_3] = 0;
  return;
}


