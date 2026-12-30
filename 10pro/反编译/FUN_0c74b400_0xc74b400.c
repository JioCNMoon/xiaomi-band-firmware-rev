// FUN_0c74b400 @ 0xc74b400  (thumb)

void FUN_0c74b400(undefined4 param_1,undefined1 param_2,int param_3,ushort *param_4,ushort param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar4 = (uint)param_5;
  if (uVar4 == 0) {
    puVar2 = (undefined1 *)ctrl_data_init(6);
    puVar2[2] = param_2;
    *puVar2 = (char)param_1;
    puVar2[3] = (char)param_5;
    puVar2[4] = (char)param_5;
    if (*param_4 == 0) {
      iVar5 = 6;
      cVar3 = '\x03';
      param_5 = 0;
    }
    else {
      iVar5 = 6;
      cVar3 = '\0';
    }
  }
  else {
    uVar1 = *param_4;
    uVar6 = uVar4 - uVar1;
    if (0xfa < uVar6) {
      uVar6 = 0xfb;
    }
    iVar5 = uVar6 + 5;
    puVar2 = (undefined1 *)ctrl_data_init(iVar5);
    *puVar2 = (char)param_1;
    puVar2[2] = param_2;
    puVar2[3] = (char)uVar6;
    puVar2[4] = (char)uVar6;
    param_5 = (ushort)uVar6;
    if (uVar1 != uVar4) {
      func_0x0c4c8db0(puVar2 + 5,(uint)*param_4 + param_3,uVar6);
    }
    if (*param_4 == 0) {
      if (uVar4 == uVar6) {
        cVar3 = '\x03';
      }
      else {
        cVar3 = '\x01';
      }
    }
    else {
      cVar3 = (((uint)*param_4 + (uVar6 & 0xffff) & 0xffff) == uVar4) << 1;
    }
  }
  puVar2[1] = cVar3;
  *param_4 = *param_4 + param_5;
  FUN_0c750f6c(param_1,param_6,puVar2,iVar5,&UNK_0c80c971);
  status_init(puVar2);
  return;
}


