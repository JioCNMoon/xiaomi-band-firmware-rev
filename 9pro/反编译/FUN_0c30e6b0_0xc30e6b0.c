// FUN_0c30e6b0 @ 0xc30e6b0  (thumb)

undefined4 FUN_0c30e6b0(ushort *param_1,ushort *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_1c [8];
  
  uVar3 = (uint)param_1[1];
  uVar4 = *param_1 - uVar3;
  if (param_2 == (ushort *)0x0) {
    uVar5 = uVar4;
    if (uVar4 < 4) {
      return 2;
    }
  }
  else {
    uVar5 = ((uint)*param_2 - (uint)param_2[1]) + uVar4;
    if (uVar4 < 4) {
      if (uVar5 < 4) {
        return 2;
      }
      func_0x0c4349f0(auStack_1c,(int)param_1 + uVar3 + 4,uVar4);
      func_0x0c4349f0(auStack_1c + uVar4,(int)param_2 + param_2[1] + 4,4 - uVar4);
      puVar1 = auStack_1c;
      goto LAB_0c30e6d4;
    }
  }
  puVar1 = (undefined1 *)((int)param_1 + uVar3 + 4);
LAB_0c30e6d4:
  uVar2 = FUN_0c31a1d4(puVar1,uVar5);
  return uVar2;
}


