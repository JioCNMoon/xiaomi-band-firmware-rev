// FUN_0c609940 @ 0xc609940  (thumb)

undefined8 FUN_0c609940(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  int in_r12;
  
  puVar2 = (undefined4 *)(*param_4 + param_2 * 0x10);
  if (puVar2 < *(undefined4 **)(in_r12 + 0xc)) {
    cVar1 = *(char *)(puVar2 + 2);
  }
  else {
    cVar1 = *(char *)(*(int *)(in_r12 + 0x10) + 0x40);
    puVar2 = (undefined4 *)(*(int *)(in_r12 + 0x10) + 0x38);
  }
  if (cVar1 == '\x03') {
    uVar3 = *puVar2;
    uVar4 = puVar2[1];
    uVar5 = 1;
  }
  else {
    uVar5 = FUN_0c620150();
    uVar3 = *unaff_r7;
    uVar4 = unaff_r7[1];
  }
  if (unaff_r4 != (undefined4 *)0x0) {
    *unaff_r4 = uVar5;
  }
  return CONCAT44(uVar4,uVar3);
}


