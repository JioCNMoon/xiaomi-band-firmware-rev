// FUN_0c3635ac @ 0xc3635ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3635ac(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14);
  uVar6 = FUN_0c14bbb4(uVar5);
  uVar8 = 0x2c70a211;
  uVar7 = FUN_0c1520f8(uVar5);
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  FUN_0c35baf8(uVar5,iVar1,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar8);
  if (iVar1 != 3) {
    uVar6 = FUN_0c1520f8(uVar5,extraout_r1,(int)uVar7,iVar1,_FUN_0c363684);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar8 = (undefined4)uVar6;
    FUN_0c35baf8(uVar5,uVar2,(int)uVar7,iVar1);
    uVar6 = FUN_0c35c476(uVar5,extraout_r1_00,uVar8,uVar2);
    if ((int)uVar6 != 0) {
      uVar6 = sport_set_algo_stop_args(uVar5,(int)((ulonglong)uVar6 >> 0x20),uVar8,uVar2,0,3,0,0);
      FUN_0c35baf8(uVar5,(int)((ulonglong)uVar6 >> 0x20),uVar8,uVar2);
      goto LAB_0c3635ec;
    }
  }
  uVar6 = 0x300000000;
LAB_0c3635ec:
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar1 = FUN_0c15235c(*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14),*(int *)(param_1 + 0x128),
                       (int)uVar6,uVar5,1);
  FUN_0c35baf8(*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14),*(int *)(param_1 + 0x128),
               (int)uVar6,uVar5);
  piVar4 = *(int **)(param_1 + 0x138);
  do {
    if (*(int **)(param_1 + 0x13c) == piVar4) {
      return 0;
    }
    iVar3 = *piVar4;
    piVar4 = piVar4 + 1;
  } while (iVar3 != iVar1);
  return iVar1;
}


