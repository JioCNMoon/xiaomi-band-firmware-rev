// FUN_0c9cb5c4 @ 0xc9cb5c4  (thumb)

int * FUN_0c9cb5c4(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [16];
  uint auStack_2c [4];
  undefined4 uStack_1c;
  int iStack_18;
  
  piVar3 = (int *)FUN_0ca57fd4(0x24);
  iVar1 = param_3[6];
  piVar3[6] = param_1;
  *(char *)(piVar3 + 1) = (char)iVar1;
  piVar3[2] = param_3[5];
  piVar3[8] = *param_3;
  func_0x0cbbb510(auStack_2c,0,0x1c);
  iVar1 = FUN_0ca58054(0x1c);
  piVar3[4] = iVar1;
  iVar1 = FUN_0ca58054(0x18);
  piVar3[3] = iVar1;
  FUN_0ca457f4(piVar3[4],0);
  FUN_0ca452c0(piVar3[3],0);
  FUN_0ca45004(auStack_2c);
  auStack_2c[0] = (uint)*(byte *)(piVar3 + 1);
  piVar3[7] = param_2;
  iStack_18 = piVar3[2];
  uStack_1c = 0;
  FUN_0ca46938(auStack_3c,0x10,0x2ce171b5,piVar3);
  uStack_48 = 0x2ce1bb51;
  uStack_40 = 0;
  puStack_44 = auStack_3c;
  iVar1 = FUN_0ca6a424(piVar3[8],(char)piVar3[1],uStack_1c,iStack_18,0xc9cad39,&uStack_48);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d193,iVar1,*puVar2);
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = iVar1;
  }
  return piVar3;
}


