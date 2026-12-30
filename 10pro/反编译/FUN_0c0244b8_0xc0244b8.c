// FUN_0c0244b8 @ 0xc0244b8  (thumb)

undefined4
FUN_0c0244b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar4 = param_3;
  iVar1 = FUN_0c028d10(param_1 + 0x200b27f4);
  if (iVar1 == 0) {
    uVar3 = FUN_0c024038(param_1,param_2,1);
    uVar2 = FUN_0c0243c0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,param_5,uVar2,
                         uVar4);
    FUN_0c024038(param_1,param_2,0);
    FUN_0c028d34(param_1 + 0x200b27f4);
  }
  else {
    uVar2 = 0xffffffe1;
  }
  return uVar2;
}


