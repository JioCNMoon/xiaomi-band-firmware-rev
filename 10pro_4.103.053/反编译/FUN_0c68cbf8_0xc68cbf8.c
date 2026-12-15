// FUN_0c68cbf8 @ 0xc68cbf8  (thumb)

void FUN_0c68cbf8(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined1 auStack_90 [8];
  uint uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_54 [12];
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  
  iVar3 = iRam201085cc;
  if (iRam201085cc != 0) {
    func_0x0c596e18(iRam201085cc + 0xe0,0,0xb60);
    FUN_0ca4fa14(auStack_90);
    iVar1 = FUN_0ca52f8c(auStack_90,&uStack_80);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc61c0c,0x2cc61a9c,0x2cdce514);
    }
    else {
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uVar7 = FUN_0ca532bc(&uStack_80);
      uStack_88 = (uint)uVar7 - 0x3b5380;
      iStack_84 = (int)((ulonglong)uVar7 >> 0x20) - (uint)((uint)uVar7 < 0x3b5380);
      iVar1 = FUN_0ca53124(&uStack_88,auStack_54);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc61c28,0x2cc61a9c,0x2cdce514);
      }
      else {
        uVar5 = iStack_40 + 0x76c;
        uVar4 = uStack_88 + 0x77f880;
        uVar2 = iStack_44 + 1;
        iVar1 = iStack_84 + (uint)(0xff88077f < uStack_88);
        do {
          *(uint *)(iVar3 + 0xe4) = uStack_48;
          *(uint *)(iVar3 + 0xe8) = uVar2;
          *(uint *)(iVar3 + 0xf0) = uStack_88;
          *(int *)(iVar3 + 0xf4) = iStack_84;
          uStack_48 = uStack_48 + 1;
          if (uVar2 < 0xc) {
            if ((1 << (uVar2 & 0xff) & 0xa50U) == 0) {
              if (uVar2 == 2) {
                if ((((uVar5 & 3) == 0) &&
                    (0x28f5c28 < (uVar5 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar5 * 0x40000000))) ||
                   ((uVar5 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar5 * -0x70000000) < 0xa3d70b)) {
                  if (0x1d < (int)uStack_48) goto LAB_0c68cce8;
                }
                else if (0x1c < (int)uStack_48) {
LAB_0c68cce8:
                  uStack_48 = 1;
                  uVar2 = 3;
                  goto LAB_0c68cca2;
                }
                uVar2 = 2;
              }
              else if (0x1f < (int)uStack_48) goto LAB_0c68ccd2;
            }
            else if (0x1e < (int)uStack_48) {
LAB_0c68ccd2:
              uStack_48 = 1;
              uVar2 = uVar2 + 1;
            }
          }
          else if (0x1f < (int)uStack_48) {
            uVar2 = uVar2 + 1;
            if ((int)uVar2 < 0xd) {
              uStack_48 = 1;
            }
            else {
              uStack_48 = 1;
              uVar5 = uVar5 + 1;
              uVar2 = uStack_48;
            }
          }
LAB_0c68cca2:
          iVar3 = iVar3 + 0x20;
          bVar6 = 0xfffeae7f < uStack_88;
          uStack_88 = uStack_88 + 0x15180;
          iStack_84 = iStack_84 + (uint)bVar6;
        } while (iVar1 != iStack_84 || uVar4 != uStack_88);
      }
    }
  }
  return;
}


