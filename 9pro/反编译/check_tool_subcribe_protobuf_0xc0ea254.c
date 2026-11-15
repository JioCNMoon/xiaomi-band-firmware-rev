// check_tool_subcribe_protobuf @ 0xc0ea254  (thumb)

int check_tool_subcribe_protobuf(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = func_0x0c071170(0x80);
  if (iVar2 != 0) {
    func_0x0c4349f0(iVar2,param_1,0x80);
    bVar1 = *(byte *)(param_1 + 0x58);
    iVar5 = (uint)bVar1 * 0x18;
    iVar3 = func_0x0c071170(iVar5);
    if (iVar3 != 0) {
      func_0x0c4349f0(iVar3,*(undefined4 *)(param_1 + 0x5c),iVar5);
      *(int *)(iVar2 + 0x5c) = iVar3;
      iVar3 = 0;
      while( true ) {
        if ((int)(uint)bVar1 <= iVar3) {
          return iVar2;
        }
        iVar7 = iVar3 * 0x18;
        iVar5 = *(int *)(param_1 + 0x5c) + iVar7;
        uVar4 = *(undefined4 *)(iVar5 + 0x14);
        iVar6 = (uint)*(byte *)(iVar5 + 0x10) * 0x44;
        iVar5 = func_0x0c071170(iVar6);
        if (iVar5 == 0) break;
        func_0x0c4349f0(iVar5,uVar4,iVar6);
        iVar3 = iVar3 + 1;
        *(int *)(*(int *)(iVar2 + 0x5c) + iVar7 + 0x14) = iVar5;
      }
    }
  }
  FUN_0c0e8f5c(iVar2);
  func_0x0c06b0e8(3,0x2c642251,0x2c7439c5,0x2c645ef1);
  return 0;
}


