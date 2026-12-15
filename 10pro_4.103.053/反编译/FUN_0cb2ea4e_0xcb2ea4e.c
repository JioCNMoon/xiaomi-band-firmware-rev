// FUN_0cb2ea4e @ 0xcb2ea4e  (thumb)

int FUN_0cb2ea4e(undefined2 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  ushort *unaff_r5;
  
  uVar2 = unaff_r5[9];
  *param_1 = (short)param_1;
  *unaff_r5 = (ushort)(byte)uVar2;
  *(ushort *)(param_4 + 2) = (ushort)*(byte *)((int)param_2 + 0x22);
  uVar1 = *(undefined1 *)((int)unaff_r5 + 0xd);
  FUN_0cb2e1f8();
  if ((cRam2014b97d == '\0') || (iVar3 = FUN_0ca4ea60(*param_2,0x2cd18090), iVar3 == 0)) {
    iVar3 = FUN_0cb3503c(uVar1,param_2,param_3,param_4,param_5,param_6);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  else {
    FUN_0cb2a138(0x2cd180a0,0x2cd11cc8,0x2cd17684,0x2ce9614c,0x170);
    iVar3 = 0;
  }
  return iVar3;
}


