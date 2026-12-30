// FUN_0c9e3f60 @ 0xc9e3f60  (thumb)

void FUN_0c9e3f60(byte *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  uint in_stack_00000008;
  
  uVar6 = (uint)*param_1;
  if (uVar6 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2ccb8a5c,0x2cdc0a50,uVar6);
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x18);
  if (*pcVar5 == '\x02') {
    if (pcVar5[1] == 'P') {
      if (pcVar5[0x10] == '\x02') {
        FUN_0c130d20(4,0x2ccb8be8,0x2ccb8a5c,0x2cdc0a50);
        FUN_0c9e1e6c(uRam20140a38,1);
        return;
      }
      FUN_0c130d20(3,0x2ccb8bc0,0x2ccb8a5c,0x2cdc0a50);
      return;
    }
  }
  else {
    FUN_0c124180(0x2ccb8b78,0xbf,0);
  }
  FUN_0c124180(0x2ccb8b78,0xc0);
  *(uint *)(uVar6 + 0x6c) = (uint)*(ushort *)(pcVar5 + 0x12);
  cVar1 = *(char *)(in_stack_00000008 >> 0x10);
  if (cVar1 != '\x01') {
    FUN_0c130d20(3,0x2cb866d4,0x2ccb8a5c,0x2cdc0a6c,cVar1);
    return;
  }
  puVar7 = *(uint **)((char *)(in_stack_00000008 >> 0x10) + 0x18);
  if ((*puVar7 & 0xffff00ff) != 0xf000d) {
    FUN_0c130d20(3,0x2ccb8c14,0x2ccb8a5c,0x2cdc0a6c,(char)*puVar7,*(undefined2 *)((int)puVar7 + 2));
    return;
  }
  if ((char)puVar7[1] != '\x03') {
    FUN_0c130d20(6,0x2ccb8c48,0x2ccb8a5c,0x2cdc0a6c,(char)puVar7[1]);
    return;
  }
  uVar6 = (uint)*(byte *)((int)puVar7 + 5);
  FUN_0c130d20(6,0x2ccb8c64,0x2ccb8a5c,0x2cdc0a6c,uVar6);
  if (*(char *)((int)puVar7 + 5) == '\0') {
    iVar2 = hostname(iRam20140a3c + 0x100);
    iVar3 = iRam20140a3c;
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar6 = iVar3 + 0x100;
      FUN_0c130d20(3,0x2ccb8c94,0x2ccb8a5c,0x2cdc0a6c,uVar6,*puVar4);
    }
    iVar3 = FUN_0c9e1be4(uRam20140a38);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb8d28,0x2ccb8a5c,0x2cdc0ad4,uVar6);
    }
    else {
      iVar3 = FUN_0c12a8bc(iRam20140a3c + 0x100,0x60,0x2cb417c4,iVar3);
      if (iVar3 < 1) {
        FUN_0c130d20(3,0x2ccb8cc4,0x2ccb8a5c,0x2cdc0ad4,iVar3);
      }
      else {
        FUN_0c130d20(4,0x2ccb8d00,0x2ccb8a5c,0x2cdc0ad4,iRam20140a3c + 0x100);
        iVar3 = FUN_0c9e5318(iRam20140a3c + 0x100,3,1,0,0,0);
        if (iVar3 == 0) {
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


