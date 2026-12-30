// FUN_0c71495c @ 0xc71495c  (thumb)

undefined4 FUN_0c71495c(int param_1,int param_2,undefined1 *param_3,int *param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar4 = *param_4;
  if (iVar4 != param_2 * 2 && iVar4 + param_2 * -2 < 0 == SBORROW4(iVar4,param_2 * 2)) {
    if (param_2 < 1) {
      iVar4 = 1;
    }
    else {
      pbVar1 = (byte *)(param_1 + -1);
      puVar2 = param_3;
      do {
        pbVar1 = pbVar1 + 1;
        puVar3 = puVar2 + 2;
        *puVar2 = *(undefined1 *)((*pbVar1 >> 4) + 0x2cb41b7c);
        puVar2[1] = *(undefined1 *)((*pbVar1 & 0xf) + 0x2cb41b7c);
        puVar2 = puVar3;
      } while (param_3 + param_2 * 2 != puVar3);
      iVar4 = param_2 * 2 + 1;
      param_3 = param_3 + param_2 * 2;
    }
    *param_3 = 0;
    *param_4 = iVar4;
    return 0;
  }
  return 0xffffffff;
}


