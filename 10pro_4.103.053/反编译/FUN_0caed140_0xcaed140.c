// FUN_0caed140 @ 0xcaed140  (thumb)

undefined4
FUN_0caed140(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = uRam2013f27c;
  uVar3 = uRam2013f278;
  uVar2 = uRam2013f274;
  uVar1 = uRam2013f270;
  if (iRam2013f26c != 0) {
    *param_1 = uRam2013f270;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    FUN_0c561638(2,0x2ce1a379,0x2ce1a48c,uVar1,uVar2,uVar3,*(undefined2 *)(param_1 + 3),param_4);
  }
  return 0;
}


