// FUN_0ca46cd0 @ 0xca46cd0  (thumb)

/* WARNING: Instruction at (ram,0x0ca46e48) overlaps instruction at (ram,0x0ca46e46)
    */

uint * FUN_0ca46cd0(char *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  char cVar8;
  bool bVar9;
  undefined8 uVar10;
  
  cVar8 = '\x01';
  if (param_1 != (char *)0x0) {
    cVar8 = *param_1;
    if (cVar8 == '\0') {
      return (uint *)0x0;
    }
    puVar1 = (uint *)0x0;
    iVar7 = 0;
    do {
      if (cVar8 == '+') {
        if (iVar7 == 2) {
          puVar1 = (uint *)((uint)puVar1 & 0x508 | 0x27);
        }
        else if (iVar7 == 4) {
          puVar1 = (uint *)((uint)puVar1 & 0x508 | 0x17);
        }
        else {
          if (iVar7 != 1) goto LAB_0ca46d1c;
          puVar1 = (uint *)((uint)puVar1 & 0x508 | 3);
        }
      }
      else {
        if (0x17 < (byte)(cVar8 + 0x9fU)) {
LAB_0ca46d1c:
          puVar2 = (undefined4 *)FUN_0ca40254(puVar1);
          *puVar2 = 0x16;
          return (uint *)0xffffffff;
        }
        switch(cVar8) {
        case 'a':
          if (iVar7 != 0) goto LAB_0ca46d1c;
          puVar1 = (uint *)0x116;
          iVar7 = 4;
          break;
        case 'b':
          if (iVar7 == 0) goto LAB_0ca46d1c;
          puVar1 = (uint *)((uint)puVar1 & 0xfffffeff);
          break;
        default:
          goto LAB_0ca46d1c;
        case 'e':
          if (iVar7 == 0) goto LAB_0ca46d1c;
          puVar1 = (uint *)((uint)puVar1 | 0x400);
          break;
        case 'm':
          if (iVar7 != 1) goto LAB_0ca46d1c;
          break;
        case 'r':
          if (iVar7 != 0) goto LAB_0ca46d1c;
          puVar1 = (uint *)0x101;
          iVar7 = 1;
          break;
        case 't':
          if (iVar7 == 0) goto LAB_0ca46d1c;
          puVar1 = (uint *)((uint)puVar1 | 0x100);
          break;
        case 'w':
          if (iVar7 != 0) goto LAB_0ca46d1c;
          puVar1 = (uint *)0x126;
          iVar7 = 2;
          break;
        case 'x':
          if (iVar7 == 0) goto LAB_0ca46d1c;
          puVar1 = (uint *)((uint)puVar1 | 8);
        }
      }
      param_1 = param_1 + 1;
      cVar8 = *param_1;
      if (cVar8 == '\0') {
        return puVar1;
      }
    } while( true );
  }
  uVar10 = FUN_0ca3dfe4(0x2ccfd24c,0xe4);
  uVar6 = (uint)uVar10;
  if (cVar8 == '\0') {
    unaff_r5 = (uint *)FUN_0ca47e90();
    unaff_r8 = FUN_0ca46cd0((int)((ulonglong)uVar10 >> 0x20));
    if (-1 < (int)unaff_r8) {
      uVar3 = unaff_r8;
      unaff_r6 = uVar6;
      if ((int)uVar6 < 3) goto LAB_0ca46e42;
      do {
        uVar6 = *unaff_r5;
        if (uVar6 == 0x7fffffff) {
          bVar9 = (bool)hasExclusiveAccess(unaff_r5);
          uVar3 = 1;
          if (bVar9) {
            uVar3 = 0;
            *unaff_r5 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if ((uVar6 == 0x7fffffff && uVar3 == 0) || (uVar3 = FUN_0ca67ca8(unaff_r5), -1 < (int)uVar3)
           ) {
          if (0xff < (int)unaff_r5[0x69]) {
            ExclusiveAccess(unaff_r5);
            bVar9 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
            if (!bVar9) {
              *unaff_r5 = 0x7fffffff;
              uVar3 = 0;
            }
            if (bVar9 || uVar3 != 0) {
              FUN_0ca67ffc(unaff_r5);
            }
            puVar2 = (undefined4 *)FUN_0ca40254();
            *puVar2 = 0x18;
            goto LAB_0ca46ebe;
          }
          puVar1 = (uint *)FUN_0ca58054(0x84);
          if (puVar1 == (uint *)0x0) {
            ExclusiveAccess(unaff_r5);
            if (*unaff_r5 == (*unaff_r5 & 0x7fffffff)) {
              *unaff_r5 = 0x7fffffff;
            }
            else {
              FUN_0ca67ffc(unaff_r5);
            }
            puVar2 = (undefined4 *)FUN_0ca40254();
            *puVar2 = 0xc;
            goto LAB_0ca46ebe;
          }
          *puVar1 = 0;
          if (unaff_r5[0x67] == 0) {
            unaff_r5[0x67] = (uint)puVar1;
          }
          else {
            *(uint **)unaff_r5[0x68] = puVar1;
          }
          unaff_r5[0x68] = (uint)puVar1;
          unaff_r5[0x69] = unaff_r5[0x69] + 1;
          ExclusiveAccess(unaff_r5);
          bVar9 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
          puVar4 = puVar1;
          if (!bVar9) {
            *unaff_r5 = 0x7fffffff;
            puVar4 = (uint *)0x0;
          }
          if (bVar9 || puVar4 != (uint *)0x0) {
            FUN_0ca67ffc(unaff_r5);
          }
          puVar1[5] = 0;
          FUN_0ca42574(puVar1 + 1);
          goto LAB_0ca46e4e;
        }
      } while ((uVar3 == 0xfffffffc) || (uVar3 == 0xffffff83));
      piVar5 = (int *)FUN_0ca40254();
      *piVar5 = -uVar3;
    }
LAB_0ca46ebe:
    puVar1 = (uint *)0x0;
  }
  else {
LAB_0ca46e42:
    puVar1 = unaff_r5 + unaff_r6 * 0x21 + 4;
LAB_0ca46e4e:
    puVar4 = puVar1 + 0xf;
    puVar1[0xb] = (uint)puVar4;
    puVar1[0xc] = (uint)(puVar1 + 0x1f);
    puVar1[0xd] = (uint)puVar4;
    puVar1[0xe] = (uint)puVar4;
    *(undefined2 *)((int)puVar1 + 0x7e) = 8;
    if (((unaff_r8 & 2) != 0) && (iVar7 = FUN_0ca4f0e0(unaff_r6), iVar7 != 0)) {
      *(byte *)((int)puVar1 + 0x7e) = *(byte *)((int)puVar1 + 0x7e) | 4;
    }
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = unaff_r6;
    *(short *)(puVar1 + 0x1f) = (short)unaff_r8;
  }
  return puVar1;
}


