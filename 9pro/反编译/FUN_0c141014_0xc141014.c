// FUN_0c141014 @ 0xc141014  (thumb)

uint FUN_0c141014(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar4 = param_2 * param_3;
  iVar6 = *(int *)(param_4 + 8);
  uVar7 = (uint)(iVar4 == 0);
  cVar1 = *(char *)(*(int *)(iVar6 + 0x2c4) + 6);
  uVar5 = uVar7;
  if ((*(int *)(param_4 + 0x90) != 0) || (iVar3 = FUN_0c1409dc(param_4 + 0x88,iVar6), iVar3 != 0)) {
    if ((cVar1 == '\0') ||
       ((((int)(uint)(*(uint *)(param_4 + 0x98) < 2000) <= *(int *)(param_4 + 0x9c) ||
         (*(char *)(iVar6 + 0x1b8) != '\0')) ||
        (iVar3 = func_0x0c434920(param_1,0,iVar4), iVar3 == 0)))) {
      uVar2 = num_redirects(param_1,param_2,param_3,*(undefined4 *)(param_4 + 0x90));
      if (iVar4 - uVar2 == 0) {
        uVar5 = *(uint *)(param_4 + 0x98);
        *(uint *)(param_4 + 0x98) = uVar5 + uVar2;
        *(uint *)(param_4 + 0x9c) = *(int *)(param_4 + 0x9c) + (uint)CARRY4(uVar5,uVar2);
      }
      if (*(char *)(iVar6 + 0x1b2) != '\0') {
        *(undefined1 *)(iVar6 + 0x1b2) = 0;
        FUN_0c45cb84(*(undefined4 *)(param_4 + 0xc));
      }
      uVar5 = uVar2;
      if ((*(char *)(iVar6 + 0x1b1) != '\0') &&
         (iVar4 = FUN_0c06a2d0(*(undefined4 *)(param_4 + 0x90)), uVar5 = uVar7, iVar4 == 0)) {
        uVar5 = uVar2;
      }
    }
    else {
      battery_aod_mode(*(undefined4 *)(iVar6 + 0x2c4),0x2c658299);
      *(undefined1 *)(iVar6 + 0x2b1) = 1;
    }
  }
  return uVar5;
}


