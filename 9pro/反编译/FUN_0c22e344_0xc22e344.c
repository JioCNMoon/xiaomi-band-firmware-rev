// FUN_0c22e344 @ 0xc22e344  (thumb)

bool FUN_0c22e344(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = **(uint **)(param_2 + 0xc);
  if (uVar1 == 0x2000003) {
LAB_0c22e36c:
    bVar3 = true;
  }
  else {
    if (uVar1 < 0x2000004) {
      if (uVar1 == 0x1000003) goto LAB_0c22e36c;
      uVar2 = 0x1000a07;
    }
    else {
      uVar2 = 0x2000005;
    }
    bVar3 = uVar1 == uVar2;
  }
  return bVar3;
}


