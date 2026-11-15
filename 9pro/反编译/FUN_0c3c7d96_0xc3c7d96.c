//  @ 0xc3c7d96  (thumb)

void FUN_0c3c7d96(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_24;
  
  bVar4 = *(byte *)(param_1 + 0x55) & 4;
  if ((*(byte *)(param_1 + 0x55) & 4) == 0) {
    func_0x0c1c2f7a(param_1,bVar4,bVar4);
    uVar1 = func_0x0c1c13a8();
    uVar2 = func_0x0c4747bc(*(undefined1 *)(param_1 + 0x50),*(undefined1 *)(param_1 + 0x51),
                            *(undefined1 *)(param_1 + 0x52),uVar1 & 0xff,(uVar1 << 0x10) >> 0x18,
                            (uVar1 << 8) >> 0x18,*(undefined1 *)(param_1 + 0x54));
    func_0x0c1c2f3a(param_1,uVar2,bVar4);
    bVar3 = 0xff;
  }
  else {
    func_0x0c1c2f7a(param_1,*(undefined4 *)(param_1 + 0x48),0);
    bVar4 = 0;
    bVar3 = bVar4;
  }
  func_0x0c1c2f4a(param_1,bVar3,bVar4);
  if (*(int *)(param_1 + 0x24) == 0) {
    func_0x0c1baf58(param_1,(int)*(short *)(param_1 + 0x4c),(int)*(short *)(param_1 + 0x4e));
  }
  else {
    uStack_24 = *(undefined4 *)(param_1 + 0x2c);
    func_0x0c1c0ad4(param_1,0x2e,&uStack_24);
    iVar5 = (int)*(short *)(param_1 + 0x4c);
    iVar7 = (int)(short)uStack_24;
    if (iVar7 <= iVar5) {
      iVar6 = (int)*(short *)(param_1 + 0x4e);
      iVar8 = (int)uStack_24._2_2_;
      if (((iVar8 <= iVar6) && (iVar5 != 0x27d1)) && (iVar6 != 0x27d1)) {
        func_0x0c1baf58(param_1,0x27d1);
        func_0x0c434002(param_1,iVar6 - iVar8 >> 1);
        func_0x0c43401c(param_1,iVar5 - iVar7 >> 1);
        goto LAB_0c3c7e00;
      }
    }
    func_0x0c1baf58(param_1,0x27d1);
    func_0x0c1f0074(param_1,0);
  }
LAB_0c3c7e00:
  func_0x0c1bb38a(param_1);
  return;
}


