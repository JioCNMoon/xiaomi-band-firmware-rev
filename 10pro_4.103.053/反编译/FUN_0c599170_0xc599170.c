// FUN_0c599170 @ 0xc599170  (thumb)

void FUN_0c599170(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  uVar1 = uStack_28;
  uVar3 = *(uint *)(param_1 + 0x74);
  if (uVar3 == 0) {
    uVar3 = FUN_0c54c948(0x2cc361d4,0);
    *(uint *)(param_1 + 0x74) = uVar3;
  }
  FUN_0c56197c();
  uVar2 = FUN_0c561990();
  if (uVar2 <= uVar3) {
    *(undefined4 *)(param_1 + 0x74) = uVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  FUN_0c54c84c(0x2cc361d4,uVar1);
  FUN_0c54c278();
  FUN_0ca4ef40(6,0,0x2cc361f4,0x2cc35ea8,uVar1);
  return;
}


