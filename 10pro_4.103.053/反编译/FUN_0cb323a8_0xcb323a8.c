// FUN_0cb323a8 @ 0xcb323a8  (thumb)

void FUN_0cb323a8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  uint uStack_14;
  
  iVar1 = param_1[2];
  piVar2 = param_2;
  if (iVar1 != 0) {
    if (0x10000 < (uint)(iVar1 + param_2[1])) {
      (*(code *)((undefined4 *)*param_1)[1])
                (*(undefined4 *)*param_1,4,0x2ce98d3c,0x2cd19998,iVar1,param_2[1]);
      uStack_20 = uRam2ce98dd8;
      uStack_1c = uRam2ce98ddc;
      (*(code *)param_1[0xf])(param_1[0xe],&uStack_20);
      *(undefined1 *)(param_1 + 4) = 0;
      return;
    }
    piVar2 = param_1 + 1;
    iVar1 = FUN_0cb326a2(*param_1,param_2,piVar2);
    if (iVar1 == 0) {
      (*(code *)((undefined4 *)*param_1)[1])
                (*(undefined4 *)*param_1,4,0x2ce98d3c,0x2cd199bc,param_2[1]);
      uStack_20 = uRam2ce98de0;
      uStack_1c = uRam2ce98de4;
      (*(code *)param_1[0xf])(param_1[0xe],&uStack_20);
      *(undefined1 *)(param_1 + 4) = 0;
      return;
    }
  }
  (*(code *)((undefined4 *)*param_1)[1])
            (*(undefined4 *)*param_1,2,0x2ce98d3c,0x2cd199e8,
             *(undefined4 *)((uint)*(byte *)(param_1 + 4) * 4 + 0x2ce98d4c));
  iStack_18 = *piVar2;
  uStack_14 = piVar2[1];
  do {
    if (uStack_14 <= (uint)param_1[6]) break;
    switch(*(undefined1 *)(param_1 + 4)) {
    case 1:
      iVar1 = FUN_0cb316cc(param_1,&iStack_18);
      break;
    case 2:
      iVar1 = FUN_0cb318c0(param_1,&iStack_18);
      break;
    case 3:
      iVar1 = FUN_0cb31a50(param_1,&iStack_18);
      break;
    case 4:
      iVar1 = FUN_0cb31bf4(param_1,&iStack_18);
      break;
    case 5:
      iVar1 = FUN_0cb31ec8(param_1,&iStack_18);
      break;
    case 6:
      iVar1 = FUN_0cb31ff8(param_1,&iStack_18);
      break;
    case 7:
      iVar1 = FUN_0cb32078(param_1,&iStack_18);
      break;
    case 8:
      iVar1 = FUN_0cb3227c(param_1,&iStack_18);
      break;
    default:
      param_1[6] = uStack_14;
      param_1[7] = uStack_14;
      iVar1 = 0;
    }
  } while (iVar1 != 0);
  (*(code *)((undefined4 *)*param_1)[1])
            (*(undefined4 *)*param_1,2,0x2ce98d3c,0x2cd19a04,
             *(undefined4 *)((uint)*(byte *)(param_1 + 4) * 4 + 0x2ce98d4c));
  if (param_1[2] == 0) {
    iVar1 = param_1[7];
    if (iVar1 != 0) {
      iStack_18 = iStack_18 + iVar1;
      uStack_14 = uStack_14 - iVar1;
      param_1[6] = param_1[6] - iVar1;
      param_1[8] = param_1[8] - iVar1;
      param_1[10] = param_1[10] - iVar1;
      param_1[0xc] = param_1[0xc] - iVar1;
      param_1[7] = 0;
    }
    if ((uStack_14 != 0) && (iVar1 = FUN_0cb326a2(*param_1,&iStack_18,param_1 + 1), iVar1 == 0)) {
      (*(code *)((undefined4 *)*param_1)[1])
                (*(undefined4 *)*param_1,4,0x2ce98d3c,0x2cd19a4c,uStack_14);
      uStack_20 = uRam2ce98df0;
      uStack_1c = uRam2ce98df4;
      (*(code *)param_1[0xf])(param_1[0xe],&uStack_20);
      *(undefined1 *)(param_1 + 4) = 0;
      return;
    }
  }
  else if (param_1[7] != 0) {
    iVar1 = FUN_0cb3270a(*param_1,param_1 + 1);
    if (iVar1 == 0) {
      (*(code *)((undefined4 *)*param_1)[1])
                (*(undefined4 *)*param_1,4,0x2ce98d3c,0x2cd19a20,param_1[7]);
      uStack_20 = uRam2ce98de8;
      uStack_1c = uRam2ce98dec;
      (*(code *)param_1[0xf])(param_1[0xe],&uStack_20);
      *(undefined1 *)(param_1 + 4) = 0;
      return;
    }
    iVar1 = param_1[7];
    param_1[6] = param_1[6] - iVar1;
    param_1[8] = param_1[8] - iVar1;
    param_1[10] = param_1[10] - iVar1;
    param_1[0xc] = param_1[0xc] - iVar1;
    param_1[7] = 0;
  }
  if (param_1[2] != 0) {
    (*(code *)((undefined4 *)*param_1)[1])
              (*(undefined4 *)*param_1,2,0x2ce98d3c,0x2cd19a78,param_1[2]);
  }
  return;
}


