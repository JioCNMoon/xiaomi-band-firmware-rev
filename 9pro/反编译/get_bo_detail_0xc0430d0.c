// get_bo_detail @ 0xc0430d0  (thumb)

uint get_bo_detail(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5
                  ,undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  char in_CY;
  
  uVar1 = func_0x0c06ec18(param_3);
  uVar2 = func_0x0c072968(uVar1,param_6,param_5 << *(sbyte *)(param_1 + 0x21));
  uVar2 = uVar2 & (int)uVar2 >> 0x20;
  if (in_CY == '\0') {
    uVar2 = param_5;
  }
  return uVar2;
}


