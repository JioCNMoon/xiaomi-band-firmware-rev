// page_regulation @ 0xc3439be  (FUN_0c3a2658)

undefined4 page_regulation(undefined4 param_1,byte *param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte abStack_19 [5];
  
  abStack_19[0] = param_4;
  iVar1 = func_0x0c343018(0x30,abStack_19);
  if (-1 < iVar1) {
    uVar2 = (uint)abStack_19[0];
    uVar3 = (uVar2 << 0x1d) >> 0x1f;
    if (uVar3 != bRam20107032) {
      func_0x0c130d20(1,0x2cb6ae84,(uint)bRam20107032,uVar3);
      bRam20107032 = (byte)((uVar2 << 0x1d) >> 0x1f);
      iVar1 = func_0x0c343018(0x30,abStack_19);
      goto joined_r0x0c343a14;
    }
  }
  iVar1 = func_0x0c343018(0x30,abStack_19);
joined_r0x0c343a14:
  if (-1 < iVar1) {
    *param_2 = (byte)(((uint)abStack_19[0] << 0x1c) >> 0x1f);
    return 0;
  }
  func_0x0c130d20(3,0x2cb6aec0,0);
  *param_2 = 0;
  return 0;
}


