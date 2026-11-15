//  @ 0xc21d40c  (thumb)

void FUN_0c21d40c(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sStack_70;
  short sStack_6e;
  short sStack_6c;
  short sStack_6a;
  undefined1 auStack_68 [51];
  byte bStack_35;
  
  if ((*(byte *)(param_2 + 2) & 0x7f) == 0x16) {
    iVar5 = *param_2;
    uVar3 = func_0x0c1c12d0(param_2);
    func_0x0c1c3e7c(auStack_68);
    iVar4 = func_0x0c43504e(iVar5);
    if (iVar4 != 0) {
      bStack_35 = bStack_35 | 1;
    }
    func_0x0c1ba83a(iVar5,0,auStack_68);
    sVar1 = func_0x0c1ba668(iVar5,0);
    sVar2 = func_0x0c1ba676(iVar5,0);
    func_0x0c1ba580(&sStack_70,iVar5 + 0x14);
    sStack_70 = sStack_70 - sVar1;
    sStack_6c = sVar1 + sStack_6c;
    sStack_6e = sStack_6e - sVar2;
    sStack_6a = sVar2 + sStack_6a;
    func_0x0c1c1a90(uVar3,auStack_68,&sStack_70);
  }
  else {
    func_0x0c1c098c(0x2c69c344);
  }
  return;
}


