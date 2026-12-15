// FUN_0c990c74 @ 0xc990c74  (thumb)

undefined4 FUN_0c990c74(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  byte *pbVar5;
  
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    pbVar5 = (byte *)*param_3;
    uVar4 = 0;
    if (pbVar5 == (byte *)0x0) goto LAB_0c990c9e;
    if ((*pbVar5 < 0x1d) && (pbVar5[1] < 5)) {
      uVar4 = 0;
      if ((~*(uint *)(pbVar5 + 3) & 0xff3fc00f) != 0) {
        uVar4 = 0xff;
      }
      goto LAB_0c990c9e;
    }
  }
  uVar4 = 0xff;
LAB_0c990c9e:
  *(undefined2 *)(param_1 + 1) = uVar4;
  if (*param_1 != 0) {
    iVar1 = FUN_0ca46318();
    if (iVar1 == -1) {
      puVar3 = (undefined4 *)FUN_0ca40254(0);
      uVar2 = 0xf1;
      FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3);
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}


