// FUN_0c4c46bc @ 0xc4c46bc  (thumb)

undefined4
FUN_0c4c46bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = *param_8;
  uVar4 = param_8[1];
  iVar1 = FUN_0c4c0eac();
  if (iVar1 == 0) {
    uVar2 = 0x4b;
    uVar3 = 0x2cc1ec98;
    uVar4 = 0x2cc1ecf4;
    iVar1 = 0;
    goto LAB_0c4c471a;
  }
  iVar1 = *(int *)(iVar1 + 0x70);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xac);
    FUN_0c4da590(uVar2);
    uVar3 = FUN_0c4c19b0(param_1,param_5,uVar3,uVar4,param_3,param_4,param_5,param_6);
    FUN_0c4daac8(uVar2);
    return uVar3;
  }
  do {
    uVar2 = 0x4c;
    uVar3 = 0x2cc1ed98;
    uVar4 = 0x2cc1edb8;
LAB_0c4c471a:
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1ec50,uVar2,uVar4,0x2cc1ecac,0x2cd054b0,uVar3);
    FUN_0ca3dfe4(0x2cc1ed48,uVar2,iVar1);
  } while( true );
}


