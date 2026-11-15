// calendar_get_info_data @ 0xc105c9a  (thumb)

byte calendar_get_info_data(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c0fe956(param_1,param_2,0x18,param_4,param_4);
  bVar2 = *(byte *)(puVar1 + 2) & 0xf;
  if ((*(byte *)(puVar1 + 2) & 0xf) != 0) {
    uVar4 = puVar1[1];
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    *puVar3 = *puVar1;
    puVar3[1] = uVar4;
    *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar1 + 2);
    uVar4 = param_2[1];
    puVar3[4] = *param_2;
    puVar3[5] = uVar4;
    *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(param_2 + 2);
    uVar4 = param_3[1];
    puVar3[8] = *param_3;
    puVar3[9] = uVar4;
    bVar2 = 1;
    *(undefined1 *)(puVar3 + 10) = *(undefined1 *)(param_3 + 2);
    *(undefined4 **)(param_1 + 0xc) = puVar3 + 0xc;
  }
  return bVar2;
}


