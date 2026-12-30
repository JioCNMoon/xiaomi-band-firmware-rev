// FUN_0c30e7d0 @ 0xc30e7d0  (thumb)

byte * FUN_0c30e7d0(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  
  for (pbVar2 = *(byte **)(param_1 + 0x140); pbVar2 != (byte *)0x0; pbVar2 = *(byte **)(pbVar2 + -8)
      ) {
    if (*pbVar2 == param_2) goto LAB_0c30e7ea;
  }
  pbVar2 = (byte *)FUN_0c30e73e(8);
  *pbVar2 = (byte)param_2;
  FUN_0c30e788(param_1 + 0x140,pbVar2);
LAB_0c30e7ea:
  if (param_3 == 0) {
    if (param_4 == 1) {
      bVar1 = pbVar2[1] & 0xfe;
    }
    else {
      bVar1 = pbVar2[1] | 1;
    }
    pbVar2[1] = bVar1;
  }
  else {
    func_0x0c4349f0(pbVar2 + 2,param_3,6);
  }
  return pbVar2;
}


