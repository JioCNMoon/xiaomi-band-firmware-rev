//  @ 0xc330b28  (thumb)

void FUN_0c330b28(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort *unaff_r4;
  short *psVar7;
  undefined2 unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  short sVar8;
  int unaff_r9;
  
code_r0x0c330b28:
  if (param_1 != 0) goto LAB_0c330b0c;
  iVar3 = func_0x0c06674e(unaff_r4 + 10);
  if (iVar3 != 0) goto LAB_0c330b0c;
  uVar1 = unaff_r4[9];
  do {
    if (uVar1 == 0x1801) {
      if ((unaff_r6 & 0x1000) == 0) {
        unaff_r4[1] = (ushort)unaff_r6 | 0x1000;
        unaff_r7[2] = 0;
        *(undefined2 *)(unaff_r7 + 3) = unaff_r5;
        *(undefined2 *)((int)unaff_r7 + 0xe) = 1;
        uVar1 = unaff_r4[2];
        unaff_r7[1] = (uint)*unaff_r4;
        *unaff_r7 = (uint)uVar1;
        iVar3 = FUN_0c32a3a4(unaff_r7 + 2,0x30);
        uVar6 = unaff_r7[1];
        *(undefined1 *)(iVar3 + 0x10) = 0;
        *(short *)(iVar3 + 0xc) = (short)uVar6;
        *(short *)(iVar3 + 0xe) = (short)*unaff_r7;
        func_0x0c316b88(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar3);
      }
      unaff_r9 = FUN_0c3272b0();
      if (unaff_r9 != 0) goto LAB_0c330b0c;
LAB_0c330c12:
      iVar3 = FUN_0c3272b0();
      if (iVar3 == 0) goto LAB_0c330c3e;
      psVar7 = *(short **)(iVar3 + 8);
      break;
    }
LAB_0c330b0c:
    unaff_r4 = (ushort *)FUN_0c32732c(unaff_r9,unaff_r4,1);
    if (unaff_r4 == (ushort *)0x0) goto LAB_0c330c12;
    unaff_r6 = (uint)unaff_r4[1];
    if ((int)(unaff_r6 << 0x1c) < 0) goto LAB_0c330b1e;
    uVar1 = unaff_r4[3];
  } while( true );
LAB_0c330c22:
  if (psVar7 == (short *)0x0) goto code_r0x0c330c26;
  sVar8 = *psVar7;
  if ((sVar8 != 0) && (iVar5 = FUN_0c32ec50(psVar7), iVar5 == 0x2b29)) goto LAB_0c330b76;
  psVar7 = *(short **)(psVar7 + -2);
  goto LAB_0c330c22;
code_r0x0c330c26:
  iVar5 = 0;
LAB_0c330c2e:
  do {
    do {
      iVar5 = FUN_0c32732c(iVar3,iVar5,2);
      if (iVar5 == 0) goto LAB_0c330c3e;
      sVar8 = *(short *)(iVar5 + 4);
    } while (sVar8 == 0);
    if ((int)((uint)*(ushort *)(iVar5 + 2) << 0x1c) < 0) {
      iVar4 = func_0x0c06674e(iVar5 + 7,0x2c6f7ffc,0xc);
      if ((iVar4 != 0) || (iVar4 = func_0x0c06674e(iVar5 + 0x15,0x2c6f800a,2), iVar4 != 0))
      goto LAB_0c330c2e;
      sVar2 = *(short *)(iVar5 + 0x13);
    }
    else {
      sVar2 = *(short *)(iVar5 + 7);
    }
    if (sVar2 == 0x2b29) {
LAB_0c330b76:
      unaff_r7[2] = 0;
      *(undefined2 *)(unaff_r7 + 3) = unaff_r5;
      *(undefined2 *)((int)unaff_r7 + 0xe) = 1;
      psVar7 = (short *)func_0x0c30e954(5);
      psVar7[1] = 1;
      *psVar7 = sVar8;
      *(undefined1 *)(psVar7 + 2) = 7;
      FUN_0c32a5a0(unaff_r7 + 2,psVar7);
LAB_0c330c3e:
      func_0x0c070790();
      return;
    }
  } while( true );
LAB_0c330b1e:
  param_1 = func_0x0c06674e(unaff_r4 + 3);
  goto code_r0x0c330b28;
}


