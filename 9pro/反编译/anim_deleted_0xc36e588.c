// anim_deleted @ 0xc36e588  (thumb)

undefined8 anim_deleted(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000204;
  
  uVar4 = *in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  iVar1 = FUN_0c36e330();
  piVar6 = *(int **)(iVar1 + 0x30);
  if (piVar6 == (int *)0x0) {
    uVar7 = 0x300000000;
  }
  else {
    puVar2 = (undefined1 *)func_0x0c4916d8(8);
    *(undefined4 *)(puVar2 + 4) = 0;
    *puVar2 = 7;
    uVar3 = func_0x0c4916d8(8);
    *(undefined4 *)(puVar2 + 4) = uVar3;
    iVar1 = (**(code **)(*piVar6 + 0xa0))
                      (piVar6,0x2c73eec1,puVar2,*(code **)(*piVar6 + 0xa0),uVar4,uVar5);
    if (iVar1 == 0) {
      uVar7 = func_0x0c14dd80(in_stack_00000204);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      func_0x0c469a90(in_stack_00000204,uVar4,(int)uVar7,uVar4,0x2c6d368b,uVar5,
                      **(undefined4 **)(puVar2 + 4),0);
      func_0x0c469a90(in_stack_00000204,extraout_r1,(int)uVar7,uVar4,0x2c683bdd,uVar5,
                      *(undefined4 *)(*(int *)(puVar2 + 4) + 4),0);
    }
    else {
      uVar7 = 0x300000000;
    }
    if (*(int *)(puVar2 + 4) != 0) {
      func_0x0c4908d4(*(int *)(puVar2 + 4),8);
    }
    func_0x0c4908d4(puVar2,8);
  }
  return uVar7;
}


