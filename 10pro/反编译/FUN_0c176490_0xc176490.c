// FUN_0c176490 @ 0xc176490  (thumb)

undefined4 * FUN_0c176490(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)(*pcRam200c96b8)(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c8980(puVar1,0,0x30);
    puVar1[3] = 0x10;
    if (param_3 != 0) {
      iVar2 = func_0x0c4c85b0(param_3);
      iVar3 = (*pcRam200c96b8)(iVar2 + 1);
      if (iVar3 != 0) {
        func_0x0c4c8db0(iVar3,param_3,iVar2 + 1);
        puVar1[4] = iVar3;
        if (((param_1 != (undefined4 *)0x0) && (param_2 != 0)) && (param_1 != puVar1)) {
          iVar2 = func_0x0c4c85b0(param_2);
          iVar3 = (*pcRam200c96b8)(iVar2 + 1);
          if (iVar3 != 0) {
            func_0x0c4c8db0(iVar3,param_2,iVar2 + 1);
            uVar4 = puVar1[3];
            if ((-1 < (int)(uVar4 << 0x16)) && (puVar1[10] != 0)) {
              (*pcRam200c96bc)();
            }
            puVar1[10] = iVar3;
            puVar1[3] = uVar4 & 0xfffffdff;
            if (param_1[2] != 0) {
              puVar5 = *(undefined4 **)(param_1[2] + 4);
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = puVar1;
                puVar1[1] = puVar5;
                *(undefined4 **)(param_1[2] + 4) = puVar1;
              }
              return puVar1;
            }
            param_1[2] = puVar1;
            *puVar1 = 0;
            puVar1[1] = puVar1;
            return puVar1;
          }
        }
        goto LAB_0c176544;
      }
      puVar1[4] = 0;
    }
    png_set_keep_unknown_chunks(puVar1);
  }
  puVar1 = (undefined4 *)0x0;
LAB_0c176544:
  png_set_keep_unknown_chunks(puVar1);
  return (undefined4 *)0x0;
}


