// FUN_0c0ea0cc @ 0xc0ea0cc  (thumb)

undefined4 FUN_0c0ea0cc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (puRam200bac58 == (undefined4 *)0x0) {
    uVar3 = 0x2c62996e;
  }
  else {
    uVar3 = *puRam200bac58;
  }
  uVar2 = *(undefined4 *)(param_1 * 4 + 0x2c645290);
  iVar4 = param_1;
  FUN_0c06b0e8(6,0x2c642157,0x2c7439c5,0x2c645b2a,uVar3,param_1,uVar2);
  if ((puRam200bac58 == (undefined4 *)0x0) ||
     (iVar1 = (*(code *)puRam200bac58[3])(0x200bac50,param_1,param_2), iVar1 == 0)) {
    FUN_0c06b0e8(6,0x2c64217e,0x2c7439c5,0x2c645b2a,uVar3,iVar4,uVar2);
  }
  return 0;
}


