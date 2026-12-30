// FUN_0c3961f8 @ 0xc3961f8  (thumb)

void FUN_0c3961f8(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  
  uVar5 = *(undefined4 *)(param_2 + 0x18);
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  uVar7 = *(undefined4 *)(param_2 + 0x20);
  uVar8 = *(undefined4 *)(param_2 + 0x24);
  sVar1 = *(short *)(param_2 + 8);
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uVar2 = *(undefined1 *)(param_2 + 0x28);
  FUN_0c141fe0(0,&uStack_b0);
  uVar3 = uStack_b0;
  if (sVar1 == 3) {
    FUN_0c130d20(6,0x2cb76bb4,0x2cb767a4,uStack_b0,uVar5,uVar6,uVar7,uVar8,uVar2);
    FUN_0c12a8bc(&uStack_b0,0x80,0x2cb76bdc,uVar3,uVar5,uVar6,uVar7,uVar8,uVar2);
    iVar4 = FUN_0c31ad64(0x2cb616f8,&uStack_b0);
    if (iVar4 != 0) {
      FUN_0c130d20(3,0x2cb76bf8,0x2cb767a4);
      return;
    }
  }
  return;
}


