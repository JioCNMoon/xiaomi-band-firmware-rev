// FUN_0c499b74 @ 0xc499b74  (thumb)

undefined2 FUN_0c499b74(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0c499ad4();
  iVar2 = (int)uVar7;
  if (iVar2 == 0) {
    func_0x0c434630(0x42,0x2c7a1f88,0x2c7a23ae,0x1a8);
  }
  else if (param_3 < 0x401) {
    uVar4 = (uint)*(byte *)(iVar2 + 2);
    if (*(char *)(iVar2 + uVar4 + 0x10) == '\x02') {
      iVar6 = iVar2 + uVar4 * 2;
      uVar1 = *(undefined2 *)(iVar6 + 8);
      iVar5 = iVar2 + uVar4 * 0x400;
      func_0x0c4349f0((int)((ulonglong)uVar7 >> 0x20),iVar5 + 0x14,uVar1,iVar5,param_1,param_2);
      *(undefined1 *)(iVar2 + uVar4 + 0x10) = 0;
      bVar3 = *(char *)(iVar2 + 2) + 1;
      if (3 < bVar3) {
        bVar3 = 0;
      }
      *(byte *)(iVar2 + 2) = bVar3;
      *(char *)(iVar2 + 3) = *(char *)(iVar2 + 3) + -1;
      *(undefined2 *)(iVar6 + 8) = 0;
      return uVar1;
    }
  }
  else {
    func_0x0c434630(0x44,0x2c7a1faf,0x2c7a23ae,0x1ac,param_3,0x400);
  }
  return 0;
}


