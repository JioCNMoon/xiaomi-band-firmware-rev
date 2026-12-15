// lv_freetype_set_weight_if_variable @ 0xc8fa375  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_freetype_set_weight_if_variable(char *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  
  uVar1 = _DAT_0c8fa464;
  if (*param_1 != '\x01') {
    func_0x0ca4ef40(3,0,_DAT_0c8fa474,_DAT_0c8fa468,_DAT_0c8fa464,*param_1);
    return;
  }
  puVar5 = *(uint **)(param_1 + 0x114);
  if ((*puVar5 & 0xffff00ff) != _DAT_0c8fa460) {
    func_0x0ca4ef40(3,0,_DAT_0c8fa470,_DAT_0c8fa468,_DAT_0c8fa464,(char)*puVar5,
                    *(undefined2 *)((int)puVar5 + 2));
    return;
  }
  if ((char)puVar5[1] != '\x03') {
    func_0x0ca4ef40(6,0,_DAT_0c8fa46c,_DAT_0c8fa468,_DAT_0c8fa464,(char)puVar5[1]);
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c8fa478,_DAT_0c8fa468,_DAT_0c8fa464,*(undefined1 *)((int)puVar5 + 5));
  piVar2 = _DAT_0c8fa484;
  if (*(char *)((int)puVar5 + 5) == '\0') {
    iVar3 = func_0x0ca46c70(*_DAT_0c8fa484 + 0x100);
    if (iVar3 < 0) {
      iVar3 = *piVar2;
      puVar4 = (undefined4 *)func_0x0ca40254();
      func_0x0ca4ef40(3,0,_DAT_0c8fa488,_DAT_0c8fa468,uVar1,iVar3 + 0x100,*puVar4);
    }
    iVar3 = func_0x0c8fa244();
    if (iVar3 != 0) {
      if (*_DAT_0c8fa47c != '\0') {
        return;
      }
      goto SUB_0c8f0b08;
    }
  }
  *_DAT_0c8fa47c = '\0';
SUB_0c8f0b08:
  if (*_DAT_0c8fa480 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c8f0b34,_DAT_0c8f0b30,_DAT_0c8f0b2c);
    return;
  }
  *(undefined1 *)(*_DAT_0c8fa480 + 0x54) = 1;
  return;
}


