// FUN_0c800b04 @ 0xc800b04  (thumb)

void FUN_0c800b04(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 1) {
    uVar8 = 0x96;
    uVar2 = 0x43800000;
  }
  else {
    if (iVar1 != 8) {
      if (iVar1 == 7) {
        func_0x0c596cf0(*(undefined4 *)
                         (iRam2011411c + (uint)*(byte *)(iRam2011411c + 0xe3) * 4 + 0x50),1);
        iVar1 = iRam2011411c;
        if (iRam2011411c == 0) {
          FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea730);
        }
        else {
          iVar7 = 0;
          bVar4 = *(char *)(iRam2011411c + 0xe3) - 1;
          uVar5 = (uint)bVar4;
          iVar3 = iRam2011411c + uVar5;
          *(byte *)(iRam2011411c + 0xe3) = bVar4;
          *(undefined1 *)(iVar3 + 0xc3) = 0;
          if (uVar5 == 0) {
            do {
              iVar3 = uVar5 * 4;
              uVar5 = uVar5 + 1;
              func_0x0c596cf0(*(undefined4 *)(iVar1 + iVar3 + 0x7c),1);
              iVar1 = iRam2011411c;
            } while (uVar5 != 10);
          }
          else {
            do {
              while (iVar3 = iVar7 * 4, (int)uVar5 <= iVar7) {
                iVar7 = iVar7 + 1;
                func_0x0c5964b8();
                iVar1 = iRam2011411c;
                if (iVar7 == 10) goto LAB_0c800b6a;
              }
              iVar7 = iVar7 + 1;
              func_0x0c596cf0(*(undefined4 *)(iVar1 + iVar3 + 0x7c),1);
              iVar1 = iRam2011411c;
            } while (iVar7 != 10);
          }
LAB_0c800b6a:
          if (*(char *)(iRam2011411c + 0xe3) == '\0') {
            func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 0x4c),1);
            func_0x0c5964b8(*(undefined4 *)(iRam2011411c + 0x50),1);
            uVar8 = *(undefined4 *)(iRam2011411c + 0x50);
            uVar2 = FUN_0ca41974(0x2ccaa728);
            func_0x0c595c20(uVar8,uVar2);
            uStack_1c = CONCAT13(uStack_1c._3_1_,0xaa0000);
            uStack_1c = CONCAT22(uStack_1c._2_2_,0xaaaa);
            (*(code *)0x2c5bb5)(*(undefined4 *)(iRam2011411c + 0x50),uStack_1c,0);
            return;
          }
        }
      }
      return;
    }
    uVar8 = 0x78;
    uVar2 = 0;
  }
  func_0x0c5966b0(0,&UNK_0c802fb1);
  uVar6 = *(undefined4 *)(iRam2011411c + 0x4c);
  iVar1 = func_0x0c597298(uVar6);
  if (iVar1 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdea744,0x2cbda5e4);
  }
  else {
    iVar1 = func_0x0c596478();
    func_0x0c5973a8(uVar6,iVar1 + -1);
  }
  func_0x0c595d30(0x2011405c);
  uRam20114084 = uRam20114058;
  uRam20114088 = 0xcf000000;
  uRam2011407c = 0x1c05e5c1;
  uRam2011405c = 0xc;
  puRam20114060 = &UNK_0c802fb1;
  uRam2011406c = 0xc800275;
  uRam2011408c = uVar2;
  uRam20114090 = uVar8;
  (*(code *)0x1c05e17d)(0x2011405c);
  return;
}


