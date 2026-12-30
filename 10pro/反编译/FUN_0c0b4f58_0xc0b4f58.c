// FUN_0c0b4f58 @ 0xc0b4f58  (thumb)

void FUN_0c0b4f58(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  *(undefined4 *)(param_2 + 0x38) = 0x10107e8;
  *(undefined4 *)(param_2 + 0x3c) = 0x10107e8;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  FUN_0c0ada24(param_2 + 0x128,0,0xa8,0x10107e8,param_4);
  piVar1 = (int *)(param_2 + 0x44);
  do {
    piVar1 = piVar1 + 1;
    *piVar1 = 0x2cb3994c;
    uVar3 = 1;
    while (uVar6 = uVar3 + 1, uVar3 != 0) {
      iVar4 = uVar7 + 0x4a;
      iVar5 = 0x2cb32300;
      if ((uVar6 & 7) == 0) {
LAB_0c0b4fae:
        piVar1 = piVar1 + 1;
        *piVar1 = iVar5;
        uVar3 = uVar6;
        if (uVar6 == 0x38) {
          *(undefined4 *)(param_2 + 0x124) = 0x2cb31d9c;
          uVar2 = FUN_0c0b3f98(param_2);
          *(undefined4 *)(param_2 + 0x34) = uVar2;
          FUN_0c0b3fb4(uVar2,param_2 + 0x48);
          FUN_0c0b4724(*(undefined4 *)(param_2 + 0x34),0x220);
          func_0x0c0c7798(*(undefined4 *)(param_2 + 0x34),0x1c0674d1,0x1d,0);
          FUN_0c077770(*(undefined4 *)(param_2 + 0x34),0x20000064);
          FUN_0c076018(*(undefined4 *)(param_2 + 0x34),0x84000);
          FUN_0c0a13f8(param_2,1);
          FUN_0c0a1440(*(undefined4 *)(param_2 + 0x34),1);
          FUN_0c0b4ca8(param_2,*(undefined2 *)(param_2 + 0x3c),(int)*(char *)(param_2 + 0x3e));
          FUN_0c0b4ac0(param_2);
          return;
        }
      }
      else {
        if (6 < uVar3) {
          *(undefined1 *)(param_2 + iVar4 * 4) = 0x78;
          uVar7 = uVar7 + 1 & 0xff;
          iVar5 = param_2 + iVar4 * 4;
          goto LAB_0c0b4fae;
        }
        piVar1 = piVar1 + 1;
        *piVar1 = *(int *)(uVar3 * 4 + 0x2cce5f9c);
        uVar3 = uVar6;
      }
    }
  } while( true );
}


