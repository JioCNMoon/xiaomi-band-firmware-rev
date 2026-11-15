//  @ 0xc2ae170  (thumb)

/* WARNING: Instruction at (ram,0x0c32e200) overlaps instruction at (ram,0x0c32e1fe)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2ae170(undefined4 *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined *unaff_r5;
  ushort *unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  bool bVar7;
  undefined8 uVar8;
  
  uVar2 = CONCAT44(unaff_r8,unaff_r9);
  if (param_2 != 0) {
    func_0x0c06b0e8(param_1,0x2c6d33af);
    uRam200cf418 = 1;
    func_0x0c3e39a8(0x30000);
    return;
  }
  uVar8 = func_0x0c4349f0(0x200cf41c,param_1,0x14);
  uVar3 = (undefined4)uVar8;
  bVar1 = *(byte *)((int)param_1 + 9);
  uVar6 = (uint)bVar1;
  if (uVar6 == 10) {
    FUN_0c2adecc(0);
    return;
  }
  bVar7 = uVar6 == 9;
  puVar5 = (undefined4 *)&UNK_0c2ae1b8;
  switch(uVar6) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
code_r0x0c32e1ec:
    puVar5 = param_1;
    *puVar5 = uVar3;
    if ((*unaff_r6 & 0x4000) == 0) {
      iVar4 = 3;
    }
    else {
      iVar4 = 0x11;
    }
    func_0x0c4349f0(uVar3,unaff_r5 + iVar4,*(undefined2 *)(puVar5 + 2));
    break;
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    goto code_r0x0c32e1e8;
  case 8:
  case 9:
    unaff_r6 = (ushort *)&UNK_0c2ae1b8;
    puVar5 = (undefined4 *)func_0x0c30e954(0x10);
    *(ushort *)((int)puVar5 + 10) = (ushort)bVar1;
    *(undefined2 *)(puVar5 + 1) = 0xc32;
    *(undefined1 *)(puVar5 + 3) = param_4;
    uVar2 = uVar8;
    if (*(char *)((int)((ulonglong)uVar8 >> 0x20) + 0x10) == '\x18') break;
    unaff_r5 = &UNK_0c2ae1be;
    bVar7 = false;
    uVar6 = 0x10;
    param_1 = puVar5;
  case 0:
    puVar5 = param_1;
    if (bVar7) {
      uVar6 = 2;
    }
    bVar1 = unaff_r5[uVar6];
    *(ushort *)(puVar5 + 2) = (ushort)bVar1;
    param_1 = puVar5;
    if (bVar1 != 0) {
code_r0x0c32e1e8:
      uVar3 = func_0x0c071170();
      goto code_r0x0c32e1ec;
    }
    break;
  default:
    func_0x0c1e3e08(*(undefined4 *)(iRam200cf5d8 + 0x10),0);
    return;
  }
  func_0x0c32de64((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),puVar5);
  return;
}


