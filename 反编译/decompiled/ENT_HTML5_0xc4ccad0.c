/* ENT_HTML5 @ 0xc4ccad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ENT_HTML5(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  undefined4 *unaff_r7;
  int unaff_r10;
  byte unaff_r11;
  
code_r0x0c4ccad0:
  func_0x0c40967c(unaff_r4);
  if (unaff_r4 != 0) goto LAB_0c4cca8e;
code_r0x0c4ccada:
  do {
    func_0x0c130d74(3,_DAT_0c4ccb18,_DAT_0c4ccb14,_DAT_0c4ccb10);
    iVar8 = unaff_r10;
    while( true ) {
      unaff_r11 = unaff_r11 + 1;
      unaff_r10 = iVar8 + 0xc;
      if (*(byte *)(unaff_r7[3] + 8) <= unaff_r11) {
        return;
      }
      iVar2 = func_0x0c4cb690(*(undefined1 *)(iVar8 + 0x18));
      if (iVar2 == 0) break;
      iVar3 = func_0x0c3ff8d0(uRam0c4cca14);
      unaff_r7[5] = *(undefined4 *)(iVar3 + 0xc);
      unaff_r4 = func_0x0c4cb050(*unaff_r7,0);
      iVar3 = func_0x0c3fb8ac();
      if (iVar3 == 9) {
        unaff_r7[5] = unaff_r7[5] + 10;
      }
      func_0x0c4c867c(unaff_r4,0x150,unaff_r7[5]);
      *(undefined1 *)((int)unaff_r7 + 0x3a) = *(undefined1 *)(iVar2 + 6);
      *(undefined2 *)(unaff_r7 + 0xe) = *(undefined2 *)(iVar2 + 4);
      func_0x0c4c8ac4(unaff_r4,unaff_r7[0xe],0);
      func_0x0c3ff8ec(unaff_r4,uRam0c4cca14,0xff,0);
      func_0x0c4c9204(unaff_r4,0x10);
      func_0x0c4c89d4(unaff_r7 + 0x1a,0,0x20);
      lVar1 = (ulonglong)uRam0c4cca04 * (ulonglong)*(ushort *)(iVar8 + 0x1a);
      uVar9 = (uint)((ulonglong)lVar1 >> 0x25);
      uVar4 = func_0x0c125ca8(unaff_r7[2],unaff_r7[1],uVar9,(int)lVar1);
      func_0x0c12a910(unaff_r7 + 0x1a,0x20,uVar4,uVar9);
      uVar4 = func_0x0c4c8f84(unaff_r4);
      func_0x0c4c94e4(uVar4,unaff_r7 + 0x1a);
      *(undefined2 *)(unaff_r7 + 0xd) = 0x9999;
      *(undefined1 *)((int)unaff_r7 + 0x36) = 0x99;
      func_0x0c4c8ac4(uVar4,unaff_r7[0xd],0);
      uVar5 = func_0x0c4c949c(uVar4,0,0x5a);
      unaff_r7[0xf] = uVar5;
      uVar6 = func_0x0c4c949c(uVar4,0,0x5b);
      unaff_r7[0xf] = uVar6;
      uVar7 = func_0x0c4c8604(unaff_r7 + 0x1a);
      iVar8 = func_0x0c4c8c6c(unaff_r7 + 0x1a,uVar7,uVar5,uVar6);
      iVar8 = 0x130 - iVar8;
      if (iVar8 < 100) {
        iVar8 = 100;
      }
      uVar5 = func_0x0c4c8f84(unaff_r4);
      iVar3 = func_0x0c3fb8ac();
      if (iVar3 == 9) {
        func_0x0c4c813c(uVar5,unaff_r7[5]);
        func_0x0c4c813c(uVar4,unaff_r7[5]);
      }
      func_0x0c4c91dc(uVar4,8,0xfffffff0,0);
      func_0x0c4c94e4(uVar5,*(undefined4 *)(iVar2 + 0xc));
      func_0x0c4c8474(uVar5,iVar8);
      func_0x0c4c8c4c(uVar5,3);
      func_0x0c4c91dc(uVar5,7,0x10,0);
      *(undefined2 *)(unaff_r7 + 0xc) = 0xe5e5;
      *(undefined1 *)((int)unaff_r7 + 0x32) = 0xe5;
      func_0x0c4c8ac4(uVar5,unaff_r7[0xc],0);
      iVar8 = func_0x0c3fb888();
      if (iVar8 != 0) goto code_r0x0c4ccad0;
      if (unaff_r4 == 0) goto code_r0x0c4ccada;
LAB_0c4cca8e:
      iVar2 = unaff_r7[4];
      func_0x0c4c91dc(unaff_r4,2,0,iVar2);
      iVar8 = func_0x0c4c949c(unaff_r4,0,2);
      unaff_r7[0x1a] = iVar8;
      unaff_r7[4] = iVar2 + iVar8 + 8;
      iVar8 = unaff_r10;
    }
    func_0x0c130d74(3,uRam0c4ccb20,_DAT_0c4ccb14,uRam0c4ccb1c);
  } while( true );
}

