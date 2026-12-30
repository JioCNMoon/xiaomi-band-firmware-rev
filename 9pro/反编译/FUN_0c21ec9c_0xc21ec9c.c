// FUN_0c21ec9c @ 0xc21ec9c  (thumb)

bool FUN_0c21ec9c(undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_2;
  if (((uVar1 & 0xffff) == param_4) || (uVar1 == 0x1000003)) {
    bVar2 = true;
  }
  else {
    bVar2 = uVar1 == 0x1001e09;
  }
  return bVar2;
}


