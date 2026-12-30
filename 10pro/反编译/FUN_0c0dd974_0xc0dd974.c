// FUN_0c0dd974 @ 0xc0dd974  (thumb)

/* WARNING: Instruction at (ram,0x0c0ddb90) overlaps instruction at (ram,0x0c0ddb8e)
    */
/* WARNING: Control flow encountered bad instruction data */

int FUN_0c0dd974(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  bool bVar10;
  
  cVar9 = '\0';
  if (0 < param_3) {
    iVar8 = param_1 + 0x10;
    iVar1 = FUN_0c146944(iVar8);
    if (-1 < iVar1) {
      FUN_0c0e78f0(0x200c7f80);
      param_2 = param_2 + 0x10;
      iVar1 = param_3 + -1;
      do {
        uVar5 = (uint)*(ushort *)(param_2 + -10);
        uVar6 = ((uVar5 ^ 0x80) << 0x18) >> 0x1f;
        uVar7 = ((uVar5 ^ 0x40) << 0x19) >> 0x1f;
        if (((*(undefined4 **)(param_1 + 4))[2] != *(int *)(param_2 + -0x10)) &&
           (*(int *)(param_2 + -0x10) != 0)) {
          if (*(char *)(param_1 + 0x1c) == -1) {
            **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
            *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
            *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
            *(undefined1 *)(*(int *)(param_1 + 8) + 9) =
                 *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
            FUN_0c1610de(*(undefined4 *)(param_1 + 8));
          }
          else {
            FUN_0c1610ce();
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_2 + -0x10);
          if (*(char *)(param_1 + 0x1c) == -1) {
            **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
            *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
            *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
            *(undefined1 *)(*(int *)(param_1 + 8) + 9) =
                 *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
            FUN_0c1610da(*(undefined4 *)(param_1 + 8));
            uVar5 = (uint)*(ushort *)(param_2 + -10);
          }
          else {
            read_rssi(*(char *)(param_1 + 0x1c),(*(undefined4 **)(param_1 + 4))[2]);
            uVar5 = (uint)*(ushort *)(param_2 + -10);
          }
        }
        cVar9 = *(char *)(param_1 + 0x1c);
        if ((uVar5 & 1) == 0) {
          if (cVar9 == -1) {
            **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
            *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
            *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
            *(undefined1 *)(*(int *)(param_1 + 8) + 9) =
                 *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
            iVar2 = FUN_0c1610e2(*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_2 + -0xc),
                                 *(undefined4 *)(param_2 + -8),*(undefined2 *)(param_2 + -4));
          }
          else {
            iVar2 = FUN_0c1610d6(cVar9,*(undefined2 *)(param_2 + -0xc),*(undefined4 *)(param_2 + -8)
                                 ,*(undefined4 *)(param_2 + -4),0,uVar6,uVar7,0);
          }
        }
        else if (cVar9 == -1) {
          **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
          *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
          *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
          *(undefined1 *)(*(int *)(param_1 + 8) + 9) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
          iVar2 = FUN_0c1610e6(*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_2 + -0xc),
                               *(undefined4 *)(param_2 + -8),*(undefined2 *)(param_2 + -4));
        }
        else {
          iVar2 = FUN_0c1610d2(cVar9,*(undefined2 *)(param_2 + -0xc),*(undefined4 *)(param_2 + -8),
                               *(undefined4 *)(param_2 + -4),0,uVar6,uVar7,0);
        }
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb236d4,0x2ccbdd20);
          FUN_0c0e79b4(0x200c7f80);
          FUN_0c1470d0(iVar8);
          return -1;
        }
        bVar10 = iVar1 != 0;
        param_2 = param_2 + 0x10;
        iVar1 = iVar1 + -1;
      } while (bVar10);
      FUN_0c0e79b4(0x200c7f80);
      FUN_0c1470d0(iVar8);
      iVar1 = 0;
    }
    return iVar1;
  }
  FUN_0c124180(0x2cb236ac,0x293,0);
  if (cVar9 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = FUN_0c0de130(*puRam00000010);
  uVar4 = FUN_0c0de130(puRam00000010[1]);
  if (cRam00000028 != -1) {
    FUN_0c0de140(*puRam00000010);
    FUN_0c0de140(puRam00000010[1]);
    FUN_0c161074(cRam00000028,uVar3,uVar4);
    iVar1 = read_rssi(cRam00000028,puRam00000010[2]);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return -iVar1;
  }
  *puRam00000014 = (char)*puRam00000010;
  puRam00000014[1] = (char)puRam00000010[1];
  *(undefined4 *)(puRam00000014 + 4) = puRam00000010[2];
  puRam00000014[9] = *(undefined1 *)((int)puRam00000010 + 0xd);
  iVar1 = FUN_0c1610da(puRam00000014);
  return iVar1;
}


