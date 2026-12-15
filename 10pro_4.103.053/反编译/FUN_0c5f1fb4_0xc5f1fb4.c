// FUN_0c5f1fb4 @ 0xc5f1fb4  (thumb)

undefined4 FUN_0c5f1fb4(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = param_1[5];
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc403e0,0x2cc42638,0x2cc42628);
  }
  else {
    uVar5 = uRam200d7ab8;
    if (*(code **)(*param_1 + 0x24) != (code *)0xc5f1e19) {
      uVar5 = (**(code **)(*param_1 + 0x24))();
    }
    iVar2 = FUN_0ca46938(param_1 + 6,0x7f,0x2cc426d8,iVar2 + 0x20,uVar5);
    if (0 < iVar2) {
      iVar2 = FUN_0ca46f2c(param_1 + 6,0x2ccd822c);
      param_1[2] = iVar2;
    }
    iVar4 = param_1[5];
    iVar2 = FUN_0c1ffcb4(param_1[0x28],0x2cc426e4);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc426f0,0x2cc42638,0x2cc42628);
    }
    else {
      if (*(char *)(iVar4 + 0xb5) == '\x02') {
        uVar5 = 0x2cc405c4;
      }
      else if (*(char *)(iVar4 + 0xb5) == '\x01') {
        uVar5 = 0x2cc405bc;
      }
      else {
        uVar5 = 0x2cc405b4;
      }
      FUN_0c1ffbe0(iVar2,0x2cd53008,iVar4 + 0xa4);
      uVar1 = FUN_0ca9d318(*(undefined2 *)(iVar4 + 0xb6));
      FUN_0c1ffaf8(uVar1,iVar2,0x2cc23868);
      uVar1 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0xb8));
      FUN_0c1ffaf8(uVar1,iVar2,0x2cc237a0);
      uVar1 = FUN_0ca9d318(*(undefined1 *)(iVar4 + 0xb4));
      FUN_0c1ffaf8(uVar1,iVar2,0x2cc42714);
      FUN_0c1ffbe0(iVar2,0x2cc42718,uVar5);
      iVar2 = FUN_0c1ffcb4(param_1[0x28],0x2cc42720);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc42728,0x2cc42638,0x2cc42628);
      }
      else {
        FUN_0c1ffbe0(iVar2,0x2cc4274c,0x2cc42748);
        iVar2 = FUN_0c1ffcb4(param_1[0x28],0x2cc42754);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc42760,0x2cc42638,0x2cc42628);
        }
        else {
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          FUN_0c1ffbe0(iVar2,0x2cc42784,iVar4 + 0xbc);
          FUN_0c1ffbe0(iVar2,0x2cc42790,iVar4 + 0xfc);
          FUN_0ca46938(&uStack_34,0xb,0x2cc355d4,*(undefined4 *)(param_1[5] + 0x10));
          FUN_0c1ffbe0(iVar2,0x2cc4279c,&uStack_34);
          if (param_2 == (undefined4 *)0x0) {
            uVar5 = FUN_0ca4fa14(0);
          }
          else {
            uVar5 = *param_2;
          }
          FUN_0ca46938(&uStack_34,0xb,0x2cc355d4,uVar5);
          FUN_0c1ffbe0(iVar2,0x2cc427a8,&uStack_34);
          FUN_0c1ffbe0(iVar2,0x2cd27a4c,(*(byte *)(param_1[5] + 0x14c) - 1) * 10 + 0x200d77c4);
          iVar2 = FUN_0c1ffcb4(param_1[0x28],0x2cc427b4);
          if (iVar2 != 0) {
            iVar4 = param_1[5];
            piVar3 = *(int **)(iVar4 + 0x14);
            do {
              while( true ) {
                if ((int *)(iVar4 + 0x18) == piVar3) {
                  FUN_0ca47358(param_1[2],0);
                  uVar5 = FUN_0c1ff65c(param_1[0x28]);
                  FUN_0ca47ba0(param_1[2],0x2cbd9670,uVar5);
                  FUN_0c200308(uVar5);
                  system_media_onUnregister_2(param_1);
                  FUN_0c1feff0(param_1[0x28]);
                  param_1[0x28] = 0;
                  return 0;
                }
                piVar6 = (int *)piVar3[7];
                uStack_34 = 0;
                uStack_30 = 0;
                FUN_0ca46938(&uStack_34,7,0x2cc427dc,(char)piVar6[1]);
                uVar5 = (**(code **)(*piVar6 + 0x24))(piVar6);
                FUN_0c1ffbe0(iVar2,uVar5,&uStack_34);
                piVar6 = (int *)piVar3[1];
                if ((int *)piVar3[1] == (int *)0x0) break;
                do {
                  piVar3 = piVar6;
                  piVar6 = (int *)*piVar3;
                } while (piVar6 != (int *)0x0);
              }
              do {
                piVar6 = (int *)piVar3[2];
                bVar7 = piVar3 == (int *)*piVar6;
                piVar3 = piVar6;
                if (bVar7) break;
                piVar3 = (int *)piVar6[2];
              } while (piVar6 != (int *)*piVar3);
            } while( true );
          }
          FUN_0ca4ef40(3,0,0x2cc427bc,0x2cc42638,0x2cc42628);
        }
      }
    }
  }
  return 0xffffffff;
}


