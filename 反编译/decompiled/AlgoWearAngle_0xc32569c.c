/* AlgoWearAngle @ 0xc32569c */

void AlgoWearAngle(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  int iVar2;
  undefined4 uVar3;
  
  func_0x0c130d74();
  iVar1 = func_0x0c326d3c();
  if (iVar1 == 0) {
    iVar1 = func_0x0c326d70();
  }
  else {
    func_0x0c130d74(7,uRam0c3256c8,*(undefined4 *)(unaff_r4 + 0x8c),*(undefined4 *)(unaff_r4 + 0x90)
                   );
    func_0x0c327254(*puRam0c3256cc,unaff_r4 + 0x80);
    (**(code **)(unaff_r4 + 8))(*(undefined4 *)(unaff_r4 + 0xc),unaff_r4 + 0x80,0x58,0x32);
    func_0x0c326d54();
    iVar1 = func_0x0c326d70();
  }
  if (iVar1 != 0) {
    if (0 < *(int *)(unaff_r4 + 0x1360)) {
      iVar2 = 0;
      iVar1 = unaff_r4 + 0xd8;
      *(int *)(unaff_r7 + 4) = unaff_r4;
      do {
        func_0x0c67de50(*(undefined4 *)(iVar1 + 0x3c));
        uVar3 = *(undefined4 *)(iVar1 + 8);
        func_0x0c67de50(*(undefined4 *)(iVar1 + 0x24));
        func_0x0c130d74(7,uRam0c3256c0,iVar2,uVar3);
        (**(code **)(*(int *)(unaff_r7 + 4) + 8))
                  (*(undefined4 *)(*(int *)(unaff_r7 + 4) + 0xc),iVar1,0x58,0x33);
        func_0x0c130d74(7,uRam0c3256c4,*(undefined4 *)(unaff_r4 + 0x1208),
                        *(undefined4 *)(unaff_r4 + 0x120c));
        (**(code **)(*(int *)(unaff_r7 + 4) + 8))
                  (*(undefined4 *)(*(int *)(unaff_r7 + 4) + 0xc),unaff_r4 + 0x1208,0x30,0x34);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x58;
      } while (iVar2 < *(int *)(unaff_r4 + 0x1360));
    }
    *(undefined4 *)(unaff_r4 + 0x1360) = 0;
    func_0x0c326d88();
  }
  return;
}

