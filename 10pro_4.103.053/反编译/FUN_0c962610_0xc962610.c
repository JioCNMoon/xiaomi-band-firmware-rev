// FUN_0c962610 @ 0xc962610  (thumb)

undefined4 FUN_0c962610(int param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte extraout_r1;
  code *pcVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  byte abStack_a0 [4];
  byte abStack_9c [4];
  undefined2 uStack_84;
  undefined1 uStack_80;
  undefined2 auStack_7f [25];
  undefined1 auStack_4c [52];
  
  if (param_2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    uStack_84 = CONCAT11((char)(param_3 >> 5),(byte)((param_3 << 0x1b) >> 0x1c));
    (**(code **)(*piVar1 + 4))
              (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),1);
    uStack_80 = 0x5b;
    auStack_7f[0] = uStack_84;
    piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)(*piVar1 + 0x1c))(piVar1,&uStack_80,auStack_4c,3);
    piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)(*piVar1 + 4))
              (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),0);
    FUN_0ca545cc(0x28);
    piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)(*piVar1 + 4))
              (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),1);
    uStack_80 = 0x5e;
    func_0x0c595e30(auStack_7f,param_2,param_4);
    piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)(*piVar1 + 0x1c))(piVar1,&uStack_80,auStack_4c,param_4 + 1U & 0xffff);
    piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    uVar2 = (**(code **)(*piVar1 + 4))
                      (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),0);
    return uVar2;
  }
  iVar3 = FUN_0ca3dfe4(0x2cced500,0x914,0);
  FUN_0c961f7c(iVar3,0x41,abStack_a0);
  abStack_a0[0] = abStack_a0[0] & 0xfc | extraout_r1 & 3;
  FUN_0c961bd4(iVar3,0x41,abStack_a0);
  puVar4 = *(undefined4 **)(*(int *)(iVar3 + 0x150) + 0xc);
  (**(code **)*puVar4)(puVar4,1);
  piVar1 = *(int **)(*(int *)(iVar3 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x150) + 4) + 0x14));
  piVar1 = *(int **)(*(int *)(iVar3 + 0x150) + 0xc);
  pcVar5 = *(code **)(*piVar1 + 0xc);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(piVar1,3);
  }
  FUN_0c961d08(iVar3,0x41,abStack_9c,1);
  fVar6 = *(float *)(iVar3 + 0x48);
  fVar7 = fVar6;
  switch(abStack_9c[0] & 3) {
  case 0:
    *(undefined4 *)(iVar3 + 0x48) = 0x40000000;
    fVar7 = 2.0;
    break;
  case 1:
    *(undefined4 *)(iVar3 + 0x48) = 0x40800000;
    fVar7 = 4.0;
    break;
  case 2:
    fVar7 = 8.0;
    *(undefined4 *)(iVar3 + 0x48) = 0x41000000;
    if (fVar6 == 8.0) goto LAB_0c962762;
    goto LAB_0c96278a;
  case 3:
    *(undefined4 *)(iVar3 + 0x48) = 0x41800000;
    fVar7 = 16.0;
  }
  if (fVar6 != fVar7) {
LAB_0c96278a:
    uVar8 = FUN_0ca9d35c(fVar7);
    FUN_0c983d1c(0x2ce0e518,0x2cced5e8,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
LAB_0c962762:
  puVar4 = *(undefined4 **)(*(int *)(iVar3 + 0x150) + 0xc);
  (**(code **)*puVar4)(puVar4,0);
  return 0;
}


