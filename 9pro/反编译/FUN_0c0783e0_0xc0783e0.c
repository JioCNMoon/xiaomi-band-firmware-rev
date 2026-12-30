// FUN_0c0783e0 @ 0xc0783e0  (thumb)

void FUN_0c0783e0(uint *param_1,undefined4 param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  uVar2 = param_3;
  if (0x3fffffef < param_3) {
    uVar3 = FUN_0c064b80();
  }
  if (uVar2 < 2) {
    puVar1 = (undefined1 *)uVar3 + 4;
    *(undefined1 *)uVar3 = (char)(uVar2 << 1);
  }
  else {
    uVar2 = uVar2 + 4 & 0xfffffffc;
    puVar1 = (undefined1 *)FUN_0c4916d8(uVar2 << 2);
    *param_1 = uVar2 | 1;
    param_1[1] = param_3;
    param_1[2] = (uint)puVar1;
  }
  FUN_0c06ee2c(puVar1,(int)((ulonglong)uVar3 >> 0x20),param_3);
  *(undefined4 *)(puVar1 + param_3 * 4) = 0;
  return;
}


