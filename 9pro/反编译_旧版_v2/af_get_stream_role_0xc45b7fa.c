// af_get_stream_role @ 0xc45b7fa  (thumb)

void af_get_stream_role(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar3 = param_4;
  do {
    if ((0xf >> (uVar3 & 0xff)) << 0x1f < 0) {
      iVar2 = 0x200b4b45;
      iVar1 = 0;
      do {
        if (*(char *)(iVar2 + 0x14) != '\0') {
          uVar4 = (uint)*(byte *)(iVar2 + 0x15);
          bVar5 = uVar4 == param_1 * 4 + uVar3;
          if (bVar5) {
            uVar4 = iVar1 * 0x17 + 0x200b4b45;
          }
          if (bVar5) {
            *(char *)(uVar4 + 0xc) = (char)param_4;
          }
          if (bVar5) {
            *(char *)(uVar4 + 0xd) = (char)param_4;
          }
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x17;
      } while (iVar1 != 0x20);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 4);
  return;
}


