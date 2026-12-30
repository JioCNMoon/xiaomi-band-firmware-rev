// FUN_0c224460 @ 0xc224460  (thumb)

undefined4 FUN_0c224460(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *in_r12;
  
  puVar5 = (undefined4 *)0x201033bc;
  do {
    uVar1 = *in_r12;
    uVar2 = in_r12[1];
    uVar3 = in_r12[2];
    uVar4 = in_r12[3];
    in_r12 = in_r12 + 4;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5 = puVar5 + 4;
  } while (in_r12 != (undefined4 *)(param_1 + 0x20));
  *puVar5 = *in_r12;
  return 0;
}


