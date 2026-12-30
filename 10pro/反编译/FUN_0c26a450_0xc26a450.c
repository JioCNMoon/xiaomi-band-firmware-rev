// FUN_0c26a450 @ 0xc26a450  (thumb)

int FUN_0c26a450(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cStack_19;
  
  iVar2 = *(int *)(param_1[2] + 0x14);
  iVar1 = FUN_0c239904(param_1[1],iVar2,param_2,param_3,&cStack_19);
  if (((iVar2 != 0) && ((int)((uint)*(byte *)(iVar2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(iVar2,param_1,0x2cb4736c,param_3,iVar1,cStack_19);
  }
  if ((iVar1 < 0) && (cStack_19 == 'Q')) {
    iVar1 = -0x6880;
  }
  return iVar1;
}


