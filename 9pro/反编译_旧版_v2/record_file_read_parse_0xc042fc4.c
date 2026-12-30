// record_file_read_parse @ 0xc042fc4  (thumb)

uint record_file_read_parse
               (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
               undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x21);
  uVar3 = uVar4 - 0x20;
  bVar5 = -1 < (int)uVar3;
  if (bVar5) {
    uVar3 = param_4 >> (uVar3 & 0xff);
  }
  uVar1 = param_3 >> uVar4 | param_4 << (0x20 - uVar4 & 0xff);
  if (bVar5) {
    uVar1 = uVar1 | uVar3;
  }
  iVar2 = func_0x0c06ec18(uVar1);
  cVar6 = 1 << uVar4 != 0;
  param_3 = (1 << uVar4) - 1U & param_3;
  uVar3 = func_0x0c072a40(iVar2 + param_3,param_6,param_5,param_3,param_4);
  uVar3 = uVar3 & (int)uVar3 >> 0x20;
  if (cVar6 == '\0') {
    uVar3 = param_5;
  }
  return uVar3;
}


