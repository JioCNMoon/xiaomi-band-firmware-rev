// bes_io_direction @ 0xc633139  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_io_direction(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  
  piVar1 = _DAT_0c6331f0;
  if (*_DAT_0c6331f0 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c633204,_DAT_0c6331fc,_DAT_0c6331f8);
  }
  else {
    iVar3 = func_0x0c6377e0();
    puVar2 = _DAT_0c6331f4;
    if (iVar3 != 0) {
      func_0x0ca4ef40(6,0,_DAT_0c633208,_DAT_0c6331fc,_DAT_0c6331f8);
      func_0x0c638094();
      return 1;
    }
    iVar3 = *param_2;
    if (iVar3 == 0x13) {
      uVar4 = param_2[1] + *_DAT_0c6331f4;
      *_DAT_0c6331f4 = uVar4;
      if (0x4f < (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
        func_0x0ca4ef40(6,0,_DAT_0c633200,_DAT_0c6331fc,_DAT_0c6331f8,uVar4);
        uVar4 = *puVar2;
        pcVar5 = *(code **)(*piVar1 + 8);
        *puVar2 = 0;
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)((int)uVar4 < -0x4f);
          iVar3 = *(int *)(*piVar1 + 0xc);
          (**(code **)(iVar3 + 0x28))(iVar3,0);
          return 1;
        }
      }
    }
    else if ((iVar3 == 0x14) || (iVar3 == 0x12)) {
      *_DAT_0c6331f4 = 0;
    }
  }
  return 0;
}


