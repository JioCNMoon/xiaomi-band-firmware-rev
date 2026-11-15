//  @ 0xc277668  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c277668(undefined4 param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int *piVar9;
  int unaff_r9;
  
  if ((unaff_r4 == 0) && (unaff_r7 == 0)) {
    piVar9 = (int *)(param_2 >> 0x1c);
    if (param_3 != 0) {
      halt_baddata();
    }
    if (piVar9 != (int *)0x0) {
      func_0x0c1c308a();
      uVar1 = func_0x0c2606ac(0xf);
      uVar2 = func_0x0c2606ac(0x10);
      uVar3 = func_0x0c1debbc();
      func_0x0c1e4450(uVar3,0x2c6bbb10,uVar1,uVar2);
      func_0x0c1c308a(uVar3,2,0);
      func_0x0c1b913a(uVar3,0x130);
      func_0x0c2eee14(uVar3,0x200c90b8,0x99,0);
      func_0x0c1bafe2(uVar3,2,0,8);
      uVar3 = func_0x0c1debbc();
      iVar4 = func_0x0c2606ac(0xf);
      uVar5 = iVar4 - 1U & 0xff;
      if (uVar5 < *(byte *)(unaff_r6 + 8)) {
        iVar4 = func_0x0c27ab48(*(undefined1 *)(unaff_r9 + uVar5 * 0xc));
        func_0x0c1e3e08(uVar3,*(undefined4 *)(iVar4 + 0xc));
        func_0x0c1e44d8(uVar3,3);
        func_0x0c1b913a(uVar3,0x130);
      }
      else {
        uVar3 = 0;
      }
      func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
      func_0x0c1c303a(uVar3,*(uint *)(piVar9[3] + 4) | 0xff000000,0);
      func_0x0c1bafe2(uVar3,2,0,0x30);
      if (cRam200c9008 == '\t') {
        iVar4 = func_0x0c1ba7f6(uVar3,0);
        func_0x0c1b916c(uVar3,(int)(short)(*(short *)(iVar4 + 8) - (short)*(char *)(iVar4 + 0xd)));
      }
      FUN_0c271064(uVar3);
      uVar3 = func_0x0c1debbc();
      func_0x0c2eee14(uVar3,0x200cba94,0xff,0);
      uVar6 = func_0x0c2f3b20(0x200cdb30);
      func_0x0c1c305a(uVar3,uVar6,0);
      func_0x0c1bafe2(uVar3,2,0,0xb4);
      piVar9[0xe] = 0;
      func_0x0c4349c0(piVar9 + 0xf,0,0x1c);
      uVar5 = *(ushort *)(*piVar9 + 2) / 0x3c;
      piVar9[2] = uVar5;
      uVar6 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar5);
      func_0x0c068350(piVar9 + 0xe,0x20,uVar6,piVar9[2]);
      func_0x0c1e3e08(uVar3,piVar9 + 0xe);
      FUN_0c271064(uVar3);
      uVar3 = func_0x0c1debbc();
      func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
      uVar6 = func_0x0c0645e0(0x2c6b895c);
      func_0x0c1e3e08(uVar3,uVar6);
      func_0x0c1c303a(uVar3,0xff999999,0);
      func_0x0c1bafe2(uVar3,2,0,0x168);
      FUN_0c271064(uVar3);
      uVar3 = func_0x0c1debbc();
      func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
      func_0x0c1bafe2(uVar3,2,0,0x192);
      FUN_0c271064(uVar3);
      uVar6 = func_0x0c25aa68(*(undefined1 *)(piVar9[3] + 0x10),1);
      uVar7 = func_0x0c25aa68(*(undefined1 *)(piVar9[3] + 0x12),0);
      piVar9[0x16] = 0;
      func_0x0c4349c0(piVar9 + 0x17,0,0x3c);
      uVar7 = func_0x0c0645fa(0x2c6b8997,0x2c6b8988,uVar7);
      func_0x0c068350(piVar9 + 0x16,0x3f,uVar7,uVar6);
      func_0x0c1e3e08(uVar3,piVar9 + 0x16);
      func_0x0c1c30aa(uVar3,0,0);
      uVar5 = *(uint *)((short)((ushort)((unaff_r6 & 0xff) << 8) | (ushort)(unaff_r6 >> 8) & 0xff) +
                       0x3c);
      func_0x0c06b0e8(6,0x2c6bbb16,0x2c6bf31a,0x2c6bc83d);
      iVar4 = *(int *)(*piVar9 + 8);
      if ((uVar5 & 0xffff) == 0) {
        piVar9[3] = iVar4;
        puVar8 = (undefined1 *)func_0x0c06683a(iVar4,0x2c6bbb61);
        iVar4 = piVar9[3];
        if (puVar8 != (undefined1 *)0x0) {
          puVar8[-1] = 0;
          puVar8 = puVar8 + -1;
        }
        FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar4,3);
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0x2c;
        }
      }
      else {
        FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar4,4);
      }
      func_0x0c27ab2c();
      return;
    }
  }
  software_hlt(0x1b);
  software_hlt(0x2f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


