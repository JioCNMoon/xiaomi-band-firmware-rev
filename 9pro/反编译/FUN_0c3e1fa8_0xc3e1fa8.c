//  @ 0xc3e1fa8  (thumb)

void FUN_0c3e1fa8(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (*param_1 != '\x01') {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6eeaad,0x2c758ed8,*param_1);
    return;
  }
  puVar4 = *(uint **)(param_1 + 0x18);
  if ((*puVar4 & 0xffff00ff) != 0xf000d) {
    func_0x0c06b0e8(3,0x2c7571a5,0x2c6eeaad,0x2c758ed8,(char)*puVar4,
                    *(undefined2 *)((int)puVar4 + 2));
    return;
  }
  func_0x0c06b0e8(6,0x2c7571d7,0x2c6eeaad,0x2c758ed8,(char)puVar4[1]);
  if ((char)puVar4[1] == '\0') {
    iVar1 = func_0x0c064a70(iRam200d2968 + 0x100);
    iVar3 = iRam200d2968;
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c757207,0x2c6eeaad,0x2c758ed8,iVar3 + 0x100,*puVar2);
    }
    iVar3 = FUN_0c3e1e48();
    if (iVar3 != 0) {
      if (cRam200d6e08 != '\0') {
        return;
      }
      goto LAB_0c3e2036;
    }
  }
  cRam200d6e08 = '\0';
LAB_0c3e2036:
  FUN_0c3de08c(uRam200d27f0,1);
  return;
}


