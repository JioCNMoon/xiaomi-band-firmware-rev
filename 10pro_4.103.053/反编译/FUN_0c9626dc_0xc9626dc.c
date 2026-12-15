// FUN_0c9626dc @ 0xc9626dc  (thumb)

undefined4 FUN_0c9626dc(int param_1,byte param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  byte abStack_18 [4];
  byte abStack_14 [4];
  
  FUN_0c961f7c(param_1,0x41,abStack_18);
  abStack_18[0] = abStack_18[0] & 0xfc | param_2 & 3;
  FUN_0c961bd4(param_1,0x41,abStack_18);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x14))
  ;
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  pcVar3 = *(code **)(*piVar2 + 0xc);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(piVar2,3);
  }
  FUN_0c961d08(param_1,0x41,abStack_14,1);
  fVar4 = *(float *)(param_1 + 0x48);
  fVar5 = fVar4;
  switch(abStack_14[0] & 3) {
  case 0:
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    fVar5 = 2.0;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x48) = 0x40800000;
    fVar5 = 4.0;
    break;
  case 2:
    fVar5 = 8.0;
    *(undefined4 *)(param_1 + 0x48) = 0x41000000;
    if (fVar4 == 8.0) goto LAB_0c962762;
    goto LAB_0c96278a;
  case 3:
    *(undefined4 *)(param_1 + 0x48) = 0x41800000;
    fVar5 = 16.0;
  }
  if (fVar4 != fVar5) {
LAB_0c96278a:
    uVar6 = FUN_0ca9d35c(fVar5);
    FUN_0c983d1c(0x2ce0e518,0x2cced5e8,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
LAB_0c962762:
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return 0;
}


