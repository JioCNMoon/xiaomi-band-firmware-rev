// FUN_0c0ac5fc @ 0xc0ac5fc  (thumb)

undefined4 FUN_0c0ac5fc(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  
  if ((param_1 == 0) || (param_3 == (uint *)0x0)) {
    uVar1 = 0xffff9f00;
  }
  else {
    uVar4 = (uint)*(byte *)(param_1 + (param_2 - 1));
    *param_3 = param_2 - uVar4;
    bVar3 = param_2 < uVar4 || uVar4 == 0;
    for (uVar2 = 0; uVar2 < param_2 - 1; uVar2 = uVar2 + 1) {
      bVar3 = bVar3 | *(char *)(param_1 + uVar2) * (param_2 - uVar4 <= uVar2);
    }
    uVar1 = 0xffff9e00;
    if (bVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


