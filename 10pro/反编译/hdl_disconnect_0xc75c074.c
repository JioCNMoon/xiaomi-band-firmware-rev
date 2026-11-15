// hdl_disconnect @ 0xc75c074  (FUN_0c3a2658)

undefined4 hdl_disconnect(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 != 0) {
    if (iRam2013c2e8 != 0) {
      func_0x0c74a75c(param_2[2],iRam2013c2e8,0x100);
      func_0x0c780c60(iRam2013c2e8);
      iRam2013c2e8 = 0;
    }
    if (iRam2013c2ec != 0) {
      func_0x0c74a75c(param_2[2],iRam2013c2ec,0x101);
      func_0x0c780c60(iRam2013c2ec);
      iRam2013c2ec = 0;
    }
    if (iRam2013c2f0 != 0) {
      func_0x0c74a75c(param_2[2],iRam2013c2f0,0x102);
      func_0x0c780c60(iRam2013c2f0);
      iRam2013c2f0 = 0;
    }
  }
  if (pcRam2013c28c != (code *)0x0) {
    uRam2013c2a8 = uRam2013c2a8 & 0xffffbfff;
    if ((*param_2 == 0) && (iVar1 = iRam2013c2f4, param_2[1] == 0)) {
      while( true ) {
        if (iVar1 == 0) {
          (*pcRam2013c28c)(0);
          return 1;
        }
        if ((-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1f)) && (*(int *)(iVar1 + 8) << 0x1f < 0))
        break;
        iVar1 = *(int *)(iVar1 + -8);
      }
      func_0x0c72a0f0(0x2cc823a0);
      uRam2013c2a8 = uRam2013c2a8 | 0x4000;
    }
    else {
      (*pcRam2013c28c)(1);
    }
  }
  return 1;
}


