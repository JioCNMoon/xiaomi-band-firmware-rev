// FUN_0c0d84fc @ 0xc0d84fc  (thumb)

undefined4
FUN_0c0d84fc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = uRam200ec274;
  uVar3 = uRam200ec270;
  uVar2 = uRam200ec26c;
  uVar1 = uRam200ec268;
  if (iRam200ec278 != 0) {
    *param_1 = uRam200ec268;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    FUN_0c36f218(2,0x2ccd366e,0x2ccd3781,uVar1,uVar2,uVar3,*(undefined2 *)(param_1 + 3),param_4);
  }
  return 0;
}


