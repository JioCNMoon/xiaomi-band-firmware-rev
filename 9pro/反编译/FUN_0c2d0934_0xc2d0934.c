//  @ 0xc2d0934  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c2d0a0e) overlaps instruction at (ram,0x0c2d0a0c)
    */

void FUN_0c2d0934(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int unaff_r4;
  int iVar5;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  uint in_r12;
  char in_NG;
  bool bVar6;
  undefined4 in_cr11;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while (coprocessor_store(2,in_cr11,unaff_r5), param_4 < in_r12) {
    if ((*(uint *)(param_1 + 0x78) < param_3) && (unaff_r6 == *(byte *)(unaff_r4 + param_3)))
    goto LAB_0c2d0a18;
    param_3 = param_3 + 1;
    param_4 = param_3 & 0xffff;
  }
  param_4 = 0;
LAB_0c2d0a18:
  uVar1 = (short)param_4 + 1;
  *(uint *)(unaff_r7 + 0x18) = unaff_r5 & 0xffff;
  pbVar4 = (byte *)(unaff_r4 + (uint)uVar1);
  do {
    if (*(uint *)(unaff_r7 + 0x18) <= (uint)uVar1) {
      iVar5 = 0;
LAB_0c2d0a30:
      func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e128a);
      func_0x0c06b0e8(6,0x2c6ded38,0x2c6526b4,0x2c6e12d6);
      func_0x0c06b0e8(6,0x2c6ded58,0x2c6526b4,0x2c6e12d6);
      uVar7 = func_0x0c485fe4(unaff_r8 % 100);
      uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x47ae147b,0x3f847ae1);
      uVar8 = func_0x0c485fe4(unaff_r8 / 100);
      uVar7 = func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                              (int)((ulonglong)uVar8 >> 0x20));
      uVar8 = func_0x0c486004(iVar5 % 100);
      uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x47ae147b,0x3f847ae1);
      uVar9 = func_0x0c486004(iVar5 / 100);
      uVar8 = func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                              (int)((ulonglong)uVar9 >> 0x20));
      func_0x0c06b0e8(6,0x2c6ded7a,0x2c6526b4,0x2c6e12d6);
      func_0x0c06b0e8(6,0x2c6ded9b,0x2c6526b4,0x2c6e12d6);
      iVar5 = FUN_0c2caf00();
      if (iVar5 < 0) {
        func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e12d6);
      }
      else {
        iVar5 = *(int *)(unaff_r7 + 0x1c);
        *(undefined8 *)(iVar5 + 0x10) = uVar8;
        *(undefined8 *)(iVar5 + 0x18) = uVar7;
        func_0x0c2c5470(iVar5);
        puVar2 = (undefined4 *)func_0x0c07110c(1,0x28);
        uVar3 = func_0x0c06756c(**(undefined4 **)(unaff_r7 + 0x1c));
        iVar5 = *(int *)(unaff_r7 + 0x1c);
        *puVar2 = uVar3;
        uVar3 = *(undefined4 *)(iVar5 + 0x14);
        puVar2[4] = *(undefined4 *)(iVar5 + 0x10);
        puVar2[5] = uVar3;
        puVar2[9] = *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x24);
        uVar3 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4));
        iVar5 = *(int *)(unaff_r7 + 0x1c);
        puVar2[1] = uVar3;
        uVar3 = func_0x0c06756c(*(undefined4 *)(iVar5 + 8));
        iVar5 = *(int *)(unaff_r7 + 0x1c);
        puVar2[2] = uVar3;
        *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(iVar5 + 0x20);
        func_0x0c3b466c(0x2bfffe,puVar2,0);
      }
      func_0x0c070790();
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
        if (**(int **)(unaff_r7 + 0x1c) != 0) {
          func_0x0c070790();
          **(undefined4 **)(unaff_r7 + 0x1c) = 0;
        }
        if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 4) != 0) {
          func_0x0c070790();
          *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4) = 0;
        }
        if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 8) != 0) {
          func_0x0c070790();
          *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 8) = 0;
        }
        func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      if (*(int *)(unaff_r11 + 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(unaff_r11 + 4) = 0;
      }
      if (*(int *)(unaff_r11 + 0xc) != 0) {
        func_0x0c070790();
        *(undefined4 *)(unaff_r11 + 0xc) = 0;
      }
      func_0x0c070790();
      func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e12d6);
      return;
    }
    *(byte **)(unaff_r7 + 0x10) = pbVar4;
    iVar5 = func_0x0c434c78();
    pbVar4 = *(byte **)(unaff_r7 + 0x10);
    if (iVar5 == 0) {
LAB_0c2d0bf4:
      if (*(uint *)(unaff_r7 + 0x14) == (uint)*pbVar4) {
        bVar6 = pbVar4[1] == 4;
        goto LAB_0c2d0c00;
      }
    }
    else {
      *(byte **)(unaff_r7 + 0x10) = pbVar4;
      iVar5 = func_0x0c434c78();
      pbVar4 = *(byte **)(unaff_r7 + 0x10);
      if (iVar5 == 0) goto LAB_0c2d0bf4;
      bVar6 = *(uint *)(unaff_r7 + 0x14) == (uint)*pbVar4;
LAB_0c2d0c00:
      if (bVar6) {
        iVar5 = FUN_0c2ce1a4();
        goto LAB_0c2d0a30;
      }
    }
    uVar1 = uVar1 + 1;
    pbVar4 = pbVar4 + 1;
  } while( true );
}


