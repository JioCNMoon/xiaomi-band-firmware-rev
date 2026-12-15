// FUN_0caed348 @ 0xcaed348  (thumb)

int FUN_0caed348(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  if (param_7 == 0) {
    FUN_0caed17c(2,0xffffffff,0x61);
    iVar1 = -1;
  }
  else {
    uVar4 = FUN_0ca9d40c(param_5,param_6,0xe0000000,0x3f50624d);
    piVar2 = *(int **)(param_7 + 0x14);
    *(undefined8 *)(*piVar2 + 0x10) = uVar4;
    *(undefined8 *)(piVar2[1] + 0x18) = uVar4;
    puVar3 = (undefined8 *)**(undefined4 **)(param_7 + 0x44);
    uVar4 = FUN_0ca9d40c(param_1,param_2,0,0x408f4000);
    *puVar3 = uVar4;
    puVar3 = *(undefined8 **)(*(int *)(param_7 + 0x44) + 4);
    uVar4 = FUN_0ca9d40c(param_3,param_4,0,0x408f4000);
    *puVar3 = uVar4;
    iVar1 = FUN_0caee384(param_7);
    if (iVar1 != 0) {
      FUN_0caed17c(2,iVar1,0x66);
    }
  }
  return iVar1;
}


