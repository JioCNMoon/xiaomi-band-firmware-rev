// FUN_0c03ac6a @ 0xc03ac6a  (thumb)

uint FUN_0c03ac6a(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  while ((param_2 != (int *)0x0 && (uVar4 == 0))) {
    cVar1 = *(char *)(param_2 + 1);
    if (cVar1 == '\x02') {
      uVar2 = _clearRequestCache(param_1,param_2[2],param_2[3]);
    }
    else if (cVar1 == '\x03') {
      FUN_0c471984(*(undefined4 *)(param_1 + 8),param_2[2]);
      uVar3 = FUN_0c2fcda2(param_1,param_2 + 5,param_2[3],param_2[4]);
      uVar2 = uVar3;
      if ((-1 < (int)uVar3) && (uVar2 = uVar4, uVar3 != param_2[2])) {
        uVar4 = _clearRequestCache(param_1,uVar3);
        FUN_0c471984(*(undefined4 *)(param_1 + 8),uVar3);
        uVar2 = uVar4 & (int)uVar4 >> 0x1f;
      }
    }
    else if (cVar1 == '\x01') {
      uVar2 = FUN_0c471984(*(undefined4 *)(param_1 + 8),param_2[2]);
    }
    else {
      uVar2 = 0xffffffea;
    }
    param_2 = (int *)*param_2;
    uVar4 = uVar2;
  }
  return uVar4;
}


