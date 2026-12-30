// FUN_0c9e3ff0 @ 0xc9e3ff0  (thumb)

void FUN_0c9e3ff0(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  
  if (*param_1 != '\x01') {
    FUN_0c130d20(3,0x2cb866d4,0x2ccb8a5c,0x2cdc0a6c,*param_1);
    return;
  }
  puVar5 = *(uint **)(param_1 + 0x18);
  if ((*puVar5 & 0xffff00ff) != 0xf000d) {
    FUN_0c130d20(3,0x2ccb8c14,0x2ccb8a5c,0x2cdc0a6c,(char)*puVar5,*(undefined2 *)((int)puVar5 + 2));
    return;
  }
  if ((char)puVar5[1] != '\x03') {
    FUN_0c130d20(6,0x2ccb8c48,0x2ccb8a5c,0x2cdc0a6c,(char)puVar5[1]);
    return;
  }
  uVar4 = (uint)*(byte *)((int)puVar5 + 5);
  FUN_0c130d20(6,0x2ccb8c64,0x2ccb8a5c,0x2cdc0a6c,uVar4);
  if (*(char *)((int)puVar5 + 5) == '\0') {
    iVar1 = hostname(iRam20140a3c + 0x100);
    iVar2 = iRam20140a3c;
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar4 = iVar2 + 0x100;
      FUN_0c130d20(3,0x2ccb8c94,0x2ccb8a5c,0x2cdc0a6c,uVar4,*puVar3);
    }
    iVar2 = FUN_0c9e1be4(uRam20140a38);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccb8d28,0x2ccb8a5c,0x2cdc0ad4,uVar4);
    }
    else {
      iVar2 = FUN_0c12a8bc(iRam20140a3c + 0x100,0x60,0x2cb417c4,iVar2);
      if (iVar2 < 1) {
        FUN_0c130d20(3,0x2ccb8cc4,0x2ccb8a5c,0x2cdc0ad4,iVar2);
      }
      else {
        FUN_0c130d20(4,0x2ccb8d00,0x2ccb8a5c,0x2cdc0ad4,iRam20140a3c + 0x100);
        iVar2 = FUN_0c9e5318(iRam20140a3c + 0x100,3,1,0,0,0);
        if (iVar2 == 0) {
          if (cRam20140a48 != '\0') {
            return;
          }
          goto LAB_0c9e406e;
        }
      }
    }
  }
  cRam20140a48 = '\0';
LAB_0c9e406e:
  FUN_0c9e1dbc(uRam20140a38,1);
  return;
}


