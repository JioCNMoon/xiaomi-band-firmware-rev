// FUN_0c9a5840 @ 0xc9a5840  (thumb)

undefined4 FUN_0c9a5840(uint param_1,uint param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (bRam2011ef60 == param_2) {
    iVar1 = 0x2011ef60;
  }
  else if (bRam2011ef68 == param_2) {
    iVar1 = 0x2011ef68;
  }
  else if (bRam2011ef70 == param_2) {
    iVar1 = 0x2011ef70;
  }
  else if (bRam2011ef78 == param_2) {
    iVar1 = 0x2011ef78;
  }
  else if (bRam2011ef80 == param_2) {
    iVar1 = 0x2011ef80;
  }
  else {
    if (bRam2011ef88 != param_2) {
      return 4;
    }
    iVar1 = 0x2011ef88;
  }
  if (bRam2011eef4 == param_1) {
    puVar2 = (undefined1 *)0x2011eef4;
LAB_0c9a5924:
    if (0x6f < param_1) goto LAB_0c9a58d6;
    FUN_0c9a56ac(param_1);
  }
  else {
    if (bRam2011eef9 == param_1) {
      puVar2 = (undefined1 *)0x2011eef9;
      goto LAB_0c9a5924;
    }
    if (bRam2011eefe == param_1) {
      puVar2 = (undefined1 *)0x2011eefe;
      goto LAB_0c9a5924;
    }
  }
  if (bRam2011eef4 == 0) {
    puVar2 = (undefined1 *)0x2011eef4;
  }
  else if (bRam2011eef9 == 0) {
    puVar2 = (undefined1 *)0x2011eef9;
  }
  else {
    if (bRam2011eefe != 0) {
      return 4;
    }
    puVar2 = (undefined1 *)0x2011eefe;
  }
  *puVar2 = (char)param_1;
LAB_0c9a58d6:
  *puVar2 = (char)param_1;
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  puVar2[2] = (char)param_2;
  puVar2[1] = 0;
  *(uint *)(iVar1 + 4) =
       *(uint *)(iVar1 + 4) | 1 << ((int)(puVar2 + -0x2011eef4) * -0x33333333 & 0xffU);
  return 0;
}


