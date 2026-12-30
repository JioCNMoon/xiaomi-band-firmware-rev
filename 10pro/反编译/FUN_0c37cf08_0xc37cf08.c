// FUN_0c37cf08 @ 0xc37cf08  (thumb)

void FUN_0c37cf08(int param_1,undefined4 *param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  FUN_0c130d20(7,0x2cb73f7c,0x2cb73c60,*param_2);
  if (param_2 == (undefined4 *)0x2cd4643c) {
    if (*param_4 == '\x01') {
      puVar4 = (undefined4 *)(param_1 + 0x18);
      pcVar7 = param_4 + 0x40;
      do {
        uVar6 = *(undefined4 *)param_4;
        uVar5 = *(undefined4 *)(param_4 + 4);
        uVar1 = *(undefined4 *)(param_4 + 8);
        uVar3 = *(undefined4 *)(param_4 + 0xc);
        param_4 = param_4 + 0x10;
        *puVar4 = uVar6;
        puVar4[1] = uVar5;
        puVar4[2] = uVar1;
        puVar4[3] = uVar3;
        puVar4 = puVar4 + 4;
      } while (param_4 != pcVar7);
      if (*(int *)(param_1 + 0x4e8) == 0) {
        FUN_0c130d20(7,0x2cb73f90,0x2cb73c60);
        uVar1 = FUN_0c360f10(param_1,1,1000,0,0,1,0);
        *(undefined4 *)(param_1 + 0x4e8) = uVar1;
      }
    }
  }
  else if (param_2 == (undefined4 *)0x2cd464bc) {
    if (param_4[8] == '\x04') {
      FUN_0c130d20(6,0x2cb73f48,0x2cb73c60);
      FUN_0c37cc58();
      FUN_0c31afe0(0x2cb73ce0,0x20);
      uVar1 = FUN_0c36f62c();
      FUN_0c130d20(6,0x2cb73f54,0x2cb73c60,uVar1);
      iVar2 = FUN_0c31af80(0x2cb73cfc,uVar1);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb73f64,0x2cb73c60,1);
      }
      FUN_0c37c940(param_1);
    }
  }
  else if (param_2 == (undefined4 *)0x2cd11344) {
    if (param_4[0xd] == '\x03') {
      FUN_0c31afe0(0x2cb73ce0,0x20);
      uVar1 = FUN_0c36f62c();
      iVar2 = FUN_0c31af80(0x2cb73cfc,uVar1);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb73ea4,0x2cb73c60,1);
      }
      FUN_0c130d20(6,0x2cb73eb8,0x2cb73c60,uVar1);
      FUN_0c37c940(param_1);
    }
  }
  else if ((param_2 == (undefined4 *)0x2cd112fc) && (param_3 == 1)) {
    FUN_0c37cb6c(param_1,param_4);
  }
  return;
}


