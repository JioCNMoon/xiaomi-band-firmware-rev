// FUN_0c9e11d4 @ 0xc9e11d4  (thumb)

int * FUN_0c9e11d4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 in_r3;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [16];
  uint auStack_2c [4];
  undefined4 uStack_1c;
  int iStack_18;
  
  FUN_0c9e0ccc();
  FUN_0c9e0e0c();
  piVar4 = (int *)FUN_0ca57fd4(0x24,0,0x2ce24910,in_r3);
  uVar1 = uRam2ce24928;
  piVar4[6] = 0xc9e0c05;
  *(undefined1 *)(piVar4 + 1) = uVar1;
  piVar4[2] = iRam2ce24924;
  piVar4[8] = iRam2ce24910;
  func_0x0cbbb510(auStack_2c,0,0x1c);
  iVar2 = FUN_0ca58054(0x1c);
  piVar4[4] = iVar2;
  iVar2 = FUN_0ca58054(0x18);
  piVar4[3] = iVar2;
  FUN_0ca457f4(piVar4[4],0);
  FUN_0ca452c0(piVar4[3],0);
  FUN_0ca45004(auStack_2c);
  auStack_2c[0] = (uint)*(byte *)(piVar4 + 1);
  piVar4[7] = 0;
  iStack_18 = piVar4[2];
  uStack_1c = 0;
  FUN_0ca46938(auStack_3c,0x10,0x2ce171b5,piVar4);
  uStack_48 = 0x2ce1bb51;
  uStack_40 = 0;
  puStack_44 = auStack_3c;
  iVar2 = FUN_0ca6a424(piVar4[8],(char)piVar4[1],uStack_1c,iStack_18,&UNK_0c9cad39,&uStack_48);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d193,iVar2,*puVar3);
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = iVar2;
  }
  return piVar4;
}


