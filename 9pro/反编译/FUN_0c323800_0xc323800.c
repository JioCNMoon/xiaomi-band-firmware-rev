// FUN_0c323800 @ 0xc323800  (thumb)

void FUN_0c323800(undefined4 param_1,undefined1 param_2,int param_3,ushort *param_4,ushort param_5,
                 undefined4 param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  uVar4 = (uint)param_5;
  if (uVar4 == 0) {
    iVar5 = 6;
    uVar2 = 0;
  }
  else {
    uVar2 = uVar4 - *param_4;
    if (0xfa < uVar2) {
      uVar2 = 0xfb;
    }
    iVar5 = uVar2 + 5;
  }
  puVar1 = (undefined1 *)FUN_0c071170(iVar5);
  *puVar1 = (char)param_1;
  puVar1[2] = param_2;
  puVar1[3] = (char)uVar2;
  puVar1[4] = (char)uVar2;
  if (uVar2 != 0) {
    func_0x0c4349f0(puVar1 + 5,(uint)*param_4 + param_3,uVar2);
  }
  if (*param_4 == 0) {
    bVar6 = uVar4 != uVar2;
    if (bVar6) {
      uVar4 = 1;
    }
    cVar3 = (char)uVar4;
    if (!bVar6) {
      cVar3 = '\x03';
    }
  }
  else {
    cVar3 = (((uint)*param_4 + (uVar2 & 0xffff) & 0xffff) == uVar4) * '\x02';
  }
  puVar1[1] = cVar3;
  *param_4 = (short)uVar2 + *param_4;
  FUN_0c3235b4(param_1,param_6,puVar1,iVar5,&UNK_0c39ed8d);
  FUN_0c070790(puVar1);
  return;
}


