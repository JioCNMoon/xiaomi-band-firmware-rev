// FUN_0c31a2ce @ 0xc31a2ce  (thumb)

void FUN_0c31a2ce(uint *param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_20 [8];
  
  uVar6 = (uint)*param_3;
  bVar1 = pageFuncCache(auStack_20,6,param_2);
  uVar5 = (uint)bVar1;
  if (uVar6 < uVar5) {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    if (uVar2 < uVar3) {
      uVar4 = uVar3 - uVar2;
    }
    else {
      uVar4 = 0;
    }
    if (uVar2 < uVar3) {
      uVar4 = uVar4 & 0xffff;
    }
    uVar5 = uVar5 - uVar6 & 0xffff;
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
    if (uVar5 != 0) {
      func_0x0c4349f0(uVar2,auStack_20 + uVar6,uVar5);
      uVar6 = *param_1 + uVar5;
      uVar5 = 0;
      *param_1 = uVar6;
    }
  }
  else {
    uVar5 = uVar6 - uVar5 & 0xffff;
  }
  *param_3 = (ushort)uVar5;
  return;
}


