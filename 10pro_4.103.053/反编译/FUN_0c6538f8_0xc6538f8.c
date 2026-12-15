// FUN_0c6538f8 @ 0xc6538f8  (thumb)

void FUN_0c6538f8(char *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*param_1 != '\x01') {
    FUN_0ca4ef40(3,0,0x2cc55e0c,0x2cc55998,0x2cdcad44,*param_1);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x114);
  if (*(char *)(iVar2 + 4) != '\x02') {
    if (*(char *)(iVar2 + 4) != '\x03') {
      FUN_0ca4ef40(3,0,0x2cc55e30,0x2cc55998,0x2cdcad44);
      return;
    }
    if (*(char *)(iVar2 + 0xd) == '\x01') {
      uVar1 = 1;
    }
    else {
      if (*(char *)(iVar2 + 0xd) != '\x02') {
        return;
      }
      uVar1 = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0c653968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20106c28 + 4))(uVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c653938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20106c28 + 8))(*(undefined2 **)(iVar2 + 8) + 1,**(undefined2 **)(iVar2 + 8));
  return;
}


