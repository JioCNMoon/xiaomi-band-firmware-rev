// FUN_0c15a714 @ 0xc15a714  (thumb)

undefined4 FUN_0c15a714(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar2 = FUN_0c145e90(param_2,0,2);
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0x75) != '\x02')) {
      FUN_0c165af0(param_1);
    }
    else {
      iVar3 = FUN_0c164c80((char)param_2[5]);
      if (iVar3 != 0) {
        iVar3 = FUN_0c145ffc(param_2);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar2 + 0x6c) = 2;
          *(int **)(param_1 + 4) = param_2;
          *(int *)(param_1 + 8) = iVar2 + 0x38;
          *(int *)(param_1 + 0x20) = iVar2;
          FUN_0c164f34(param_1 + 0x40,*param_2);
          iVar3 = param_1 + 0x1a0;
          *(ushort *)(*param_2 + 2) = *(ushort *)(*param_2 + 2) | 1;
          func_0x0c195fbc(iVar3);
          if ((param_2[1] != 0) || (param_2[2] != 0)) {
            func_0x0c195fac((float)(longlong)-param_2[1],(float)(longlong)-param_2[2],iVar3);
          }
          uStack_48 = *(undefined4 *)(iVar2 + 0x48);
          uStack_44 = *(undefined4 *)(iVar2 + 0x4c);
          uStack_40 = *(undefined4 *)(iVar2 + 0x50);
          uStack_3c = *(undefined4 *)(iVar2 + 0x54);
          uStack_38 = *(undefined4 *)(iVar2 + 0x58);
          uStack_34 = *(undefined4 *)(iVar2 + 0x5c);
          uStack_30 = *(undefined4 *)(iVar2 + 0x60);
          uStack_2c = *(undefined4 *)(iVar2 + 100);
          uStack_28 = *(undefined4 *)(iVar2 + 0x68);
          FUN_0c165654(iVar3,&uStack_48);
          iStack_58 = param_2[10];
          iStack_54 = param_2[0xb];
          iStack_50 = param_2[0xc];
          iStack_4c = param_2[0xd];
          FUN_0c172df8(&iStack_58,-param_2[1],-param_2[2]);
          iVar3 = func_0x0c1961dc(1);
          if (iVar3 != 0) {
            FUN_0c165948(&iStack_58);
          }
          switch(*(undefined1 *)(iVar2 + 4)) {
          case 0:
            FUN_0c15bcfc(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
            break;
          case 1:
            FUN_0c15b16c(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
            break;
          case 2:
            FUN_0c15bbb4(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
            break;
          case 3:
            FUN_0c15d614(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
            break;
          case 4:
            FUN_0c15d68c(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
            break;
          case 5:
            FUN_0c15bf14(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8,0);
            break;
          case 6:
            FUN_0c15d6b0(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
            break;
          case 7:
            FUN_0c15d710(param_1,*(undefined4 *)(iVar2 + 0x70));
            break;
          case 8:
            FUN_0c15a9dc(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
            break;
          case 9:
            FUN_0c15dd94(param_1,*(undefined4 *)(iVar2 + 0x70));
            break;
          case 10:
            FUN_0c15dbac(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
            break;
          case 0xc:
            FUN_0c15f0ec(param_1,*(undefined4 *)(iVar2 + 0x70));
          }
          FUN_0c165a54(param_1);
          *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x6c) = 3;
          *(undefined4 *)(param_1 + 0x20) = 0;
          FUN_0c145e78();
          return 1;
        }
        *(undefined4 *)(iVar2 + 0x6c) = 4;
      }
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


