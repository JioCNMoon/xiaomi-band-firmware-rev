// FUN_0c53df00 @ 0xc53df00  (thumb)

uint * FUN_0c53df00(uint *param_1,uint *param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    if (uVar3 < 0xb) {
      puVar1 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)(uVar3 << 1);
    }
    else {
      if (0xffffffef < uVar3) {
        puVar2 = (uint *)FUN_0ca47fd4();
        FUN_0c540b08(puVar2 + 3,1);
        FUN_0c540a18(puVar2 + 3);
        if (-1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
          return puVar2;
        }
        FUN_0c9c1eac(puVar2[2],*puVar2 & 0xfffffffe);
        return puVar2;
      }
      uVar5 = uVar3 + 0x10 & 0xfffffff0;
      puVar1 = (undefined1 *)FUN_0c9c1e5c(uVar5);
      *param_1 = uVar5 | 1;
      param_1[1] = uVar3;
      param_1[2] = (uint)puVar1;
    }
    func_0x0c595c58(puVar1,uVar4,uVar3 + 1);
  }
  else {
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = uVar3;
    param_1[2] = uVar4;
  }
  FUN_0c5408e4(param_1 + 3,0,1);
  return param_1;
}


