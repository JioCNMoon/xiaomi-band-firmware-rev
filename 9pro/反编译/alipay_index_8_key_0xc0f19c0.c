// alipay_index_8_key @ 0xc0f19c0  (thumb)

int alipay_index_8_key(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  bVar2 = *(byte *)(param_1 + 0x58);
  param_2 = param_2 + 4;
  do {
    if ((int)(uint)bVar2 <= iVar7) {
      return 0;
    }
    iVar6 = iVar7 * 0x18 + *(int *)(param_1 + 0x5c);
    bVar1 = *(byte *)(iVar6 + 0x10);
    for (iVar5 = 0; iVar5 < (int)(uint)bVar1; iVar5 = iVar5 + 1) {
      iVar4 = iVar5 * 0x44 + *(int *)(iVar6 + 0x14);
      iVar3 = func_0x0c06674e(iVar4 + 1,param_2,0x10,0x44,param_2);
      if (iVar3 == 0) {
        return iVar4;
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}


