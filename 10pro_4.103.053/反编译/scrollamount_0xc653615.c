// scrollamount @ 0xc653615  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollamount(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_448 [8];
  undefined1 uStack_440;
  undefined1 uStack_43f;
  
  piVar2 = _DAT_0c653684;
  uVar1 = _DAT_0c653680;
  uVar5 = param_1;
  func_0x0ca4ef40(6,0,_DAT_0c65368c,_DAT_0c653688,_DAT_0c653680,param_1);
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c653690,_DAT_0c653688,uVar1,uVar5);
    return;
  }
  uStack_440 = (undefined1)param_1;
  uStack_43f = 0;
  *(undefined1 *)(iVar3 + 0x2e) = uStack_440;
  auStack_448[0] = 0;
  func_0x0c64ea90(*(undefined4 *)(iVar3 + 8),auStack_448);
  iVar3 = *piVar2;
  pcVar4 = *(code **)(iVar3 + 0x3c);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)((*(uint *)(iVar3 + 0x2c) & 0xffff00) != 0);
  }
  return;
}


