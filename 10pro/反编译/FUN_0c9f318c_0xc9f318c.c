// FUN_0c9f318c @ 0xc9f318c  (thumb)

void FUN_0c9f318c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar6;
  int *piVar5;
  
  piVar4 = (int *)0x20140d60;
  do {
    piVar5 = piVar4 + 1;
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      uVar1 = FUN_0c6090a4(iVar3);
      create_exp(iVar3,0x2ccbc0a8);
      uVar6 = FUN_0c6093a8(iVar3,0xffffffff);
      if ((int)uVar6 == 0) {
        FUN_0c130d20(6,0x2ccbc0c0,0x2cb89a74,0x2cdc1f5c);
      }
      else {
        uVar2 = FUN_0c9b3204(param_3,(int)((ulonglong)uVar6 >> 0x20),0x2cb89a74);
        FUN_0c609e20(iVar3,*(undefined4 *)(param_1 * 4 + 0x2cdc1f50));
        FUN_0c609e20(iVar3,*(undefined4 *)(param_2 * 4 + 0x2cdc1f50));
        FUN_0c609e20(iVar3,uVar2);
        FUN_0c60abb4(iVar3,3,0,0,0);
      }
      FUN_0c6090bc(iVar3,uVar1);
    }
    piVar4 = piVar5;
  } while (piVar5 != (int *)0x20140d6c);
  return;
}


