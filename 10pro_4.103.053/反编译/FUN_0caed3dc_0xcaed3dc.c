// FUN_0caed3dc @ 0xcaed3dc  (thumb)

int FUN_0caed3dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if (param_5 == 0) {
    FUN_0caed17c(2,0xffffffff,0x6b);
    iVar1 = -1;
  }
  else {
    puVar2 = (undefined8 *)**(undefined4 **)(param_5 + 0x44);
    uVar3 = FUN_0ca9d40c(param_1,param_2,0,0x408f4000,param_8);
    *puVar2 = uVar3;
    puVar2 = *(undefined8 **)(*(int *)(param_5 + 0x44) + 4);
    uVar3 = FUN_0ca9d40c(param_3,param_4,0,0x408f4000);
    *puVar2 = uVar3;
    iVar1 = FUN_0caee384(param_5);
    if (iVar1 != 0) {
      FUN_0caed17c(2,iVar1,0x6f);
    }
  }
  return iVar1;
}


