// FUN_0c165af8 @ 0xc165af8  (FUN_0c3a2658)

undefined4 FUN_0c165af8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (((param_1 == 0) || (param_1 != 0x200c8d0c)) ||
     (iVar2 = 0x200c8d0c, iVar4 = param_2, param_2 == 0)) {
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd468c);
    uVar5 = func_0x0c124180(0x2ccd4683,0x10d5,0x2cccd7fc);
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    iVar2 = (int)uVar5;
  }
  if (*(char *)(iVar4 + 10) == '\0') {
    func_0x0c146944(*(undefined4 *)(iVar2 + 0xcc));
    cVar1 = *(char *)(param_2 + 0x24);
    *(char *)(param_1 + 0xa8) = cVar1;
    bl(cVar1 == '\0');
    func_0x0c1470d0(*(undefined4 *)(param_1 + 0xcc));
    uVar3 = 0;
  }
  else {
    func_0x0c4c83c0(0xa90,0x2cccd6d7);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


