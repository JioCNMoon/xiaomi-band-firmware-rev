// FUN_0c0927a0 @ 0xc0927a0  (thumb)

undefined4 FUN_0c0927a0(int param_1,int *param_2)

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
    iVar2 = FUN_0c07e170(param_2,0,2);
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0x75) != '\x02')) {
      FUN_0c09c060(param_1);
    }
    else {
      iVar3 = FUN_0c09b1d4((char)param_2[5]);
      if ((iVar3 != 0) && (iVar3 = FUN_0c07e2dc(param_2), iVar3 != 0)) {
        *(undefined4 *)(iVar2 + 0x6c) = 2;
        *(int **)(param_1 + 4) = param_2;
        *(int *)(param_1 + 8) = iVar2 + 0x38;
        *(int *)(param_1 + 0x20) = iVar2;
        FUN_0c09b5e4(param_1 + 0x38,*param_2);
        iVar3 = param_1 + 0xe8;
        *(ushort *)(*param_2 + 2) = *(ushort *)(*param_2 + 2) | 1;
        func_0x0c0c7bb8(iVar3);
        if ((param_2[1] != 0) || (param_2[2] != 0)) {
          func_0x0c0c7c18((float)(longlong)-param_2[1],(float)(longlong)-param_2[2],iVar3);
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
        FUN_0c09bc68(iVar3,&uStack_48);
        iStack_58 = param_2[10];
        iStack_54 = param_2[0xb];
        iStack_50 = param_2[0xc];
        iStack_4c = param_2[0xd];
        FUN_0c0a77f0(&iStack_58,-param_2[1],-param_2[2]);
        iVar3 = func_0x0c0c7c80(1);
        if (iVar3 != 0) {
          FUN_0c09bf5c(&iStack_58);
        }
        switch(*(undefined1 *)(iVar2 + 4)) {
        case 0:
          FUN_0c093ae4(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
          break;
        case 1:
          FUN_0c092fc0(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
          break;
        case 2:
          FUN_0c09399c(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
          break;
        case 3:
          FUN_0c094a98(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
          break;
        case 4:
          FUN_0c094b10(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
          break;
        case 5:
          FUN_0c093c94(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8,0);
          break;
        case 6:
          FUN_0c094b2c(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
          break;
        case 7:
          FUN_0c094b8c(param_1,*(undefined4 *)(iVar2 + 0x70));
          break;
        case 8:
          FUN_0c092a68(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
          break;
        case 9:
          FUN_0c09513c(param_1,*(undefined4 *)(iVar2 + 0x70));
          break;
        case 10:
          FUN_0c094fbc(param_1,*(undefined4 *)(iVar2 + 0x70),iVar2 + 8);
          break;
        case 0xc:
          FUN_0c096174(param_1,*(undefined4 *)(iVar2 + 0x70));
        }
        FUN_0c09bff8(param_1);
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x6c) = 3;
        *(undefined4 *)(param_1 + 0x20) = 0;
        FUN_0c07e158();
        return 1;
      }
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


