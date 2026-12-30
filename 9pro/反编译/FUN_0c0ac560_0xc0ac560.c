// FUN_0c0ac560 @ 0xc0ac560  (thumb)

undefined4 FUN_0c0ac560(int param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (param_3 == (uint *)0x0)) {
    uVar2 = 0xffff9f00;
  }
  else {
    bVar1 = *(byte *)(param_1 + param_2 + -1);
    uVar5 = (uint)bVar1;
    *param_3 = param_2 - uVar5;
    bVar4 = param_2 < uVar5 || uVar5 == 0;
    for (uVar3 = 0; uVar3 != param_2; uVar3 = uVar3 + 1) {
      bVar4 = bVar4 | (*(byte *)(param_1 + uVar3) ^ bVar1) * (param_2 - uVar5 <= uVar3);
    }
    uVar2 = 0xffff9e00;
    if (bVar4 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


