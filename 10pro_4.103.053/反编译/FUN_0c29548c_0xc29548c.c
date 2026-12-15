// FUN_0c29548c @ 0xc29548c  (thumb)

int FUN_0c29548c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_128 [260];
  
  iVar3 = param_1[2];
  *param_5 = 0;
  uVar1 = *(undefined4 *)(iVar3 + 0x98);
  iVar3 = param_1[3] + param_1[4] * 4;
  uVar4 = *(undefined4 *)(iVar3 + 0x128);
  *(undefined4 *)(iVar3 + 0x128) = uVar1;
  iVar3 = FUN_0ca5cf98(uVar1,param_3,param_4,0x4000);
  if (iVar3 == -1) {
    piVar2 = (int *)FUN_0ca40254();
    iVar5 = *piVar2;
    if (((iVar5 == 0xb) || (iVar5 == 4)) || (iVar5 == 0x73)) {
      *param_5 = 0x51;
      goto LAB_0c2954cc;
    }
    uVar1 = FUN_0c2be628(iVar5,auStack_128,0x100);
    FUN_0c29cd8c(param_2,0x2cbe838c,uVar1);
    *(int *)(param_2 + 0x8ac) = iVar5;
    *param_5 = 0x37;
  }
  else {
LAB_0c2954cc:
    if (param_2 == 0) goto LAB_0c2954de;
  }
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cbe83a0,param_4,iVar3,*param_5);
  }
LAB_0c2954de:
  *(undefined4 *)(param_1[3] + (param_1[4] + 0x4a) * 4) = uVar4;
  return iVar3;
}


