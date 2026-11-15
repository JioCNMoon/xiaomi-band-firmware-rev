//  @ 0xc32427e  (thumb)

void FUN_0c32427e(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = param_3 + 0xe;
  uVar1 = *(undefined1 *)(param_3 + 0x14);
  *(undefined1 *)(param_3 + 0x14) = param_4;
  iVar2 = func_0x0c329990(iVar7);
  if (iVar2 == 0) goto LAB_0c3242c8;
  cVar6 = *(char *)(param_3 + 0x17);
  if (cVar6 == '\x01') {
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c46a6f2(0x200d5160,iVar2);
    func_0x0c338b00(uRam200d4ea0);
    cVar6 = *(char *)(param_3 + 0x18);
    bVar8 = cVar6 == '\x02';
    if (bVar8) {
      cVar6 = '\x16';
    }
    if (bVar8) {
      *(char *)(param_3 + 0x18) = cVar6;
    }
    func_0x0c070790(iVar2 + -8);
    uVar4 = FUN_0c323d18(*(undefined1 *)(param_3 + 0x18));
    uVar5 = 6;
  }
  else {
    if (cVar6 == '\x02') {
      *(undefined1 *)(param_3 + 0x14) = uVar1;
      iVar3 = func_0x0c329990(iVar7);
      if (iVar3 == 0) {
        func_0x0c4349f0(iVar2,iVar7,8);
      }
      else {
        *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | *(uint *)(iVar2 + 8);
        func_0x0c338af4(uRam200d4ea0);
        func_0x0c46a6f2(0x200d5160,iVar2);
        func_0x0c338b00(uRam200d4ea0);
        func_0x0c070790(iVar2 + -8);
      }
      goto LAB_0c3242c8;
    }
    if (cVar6 != '\0') goto LAB_0c3242c8;
    uVar5 = 5;
    uVar4 = 0;
  }
  scaleX(iVar7,uVar4,uVar5,0);
LAB_0c3242c8:
  func_0x0c070790(param_3);
  return;
}


