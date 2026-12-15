// FUN_0c2f0bbc @ 0xc2f0bbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2de014) */

int FUN_0c2f0bbc(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar9;
  uint *puVar10;
  
  iVar4 = (**(code **)(param_1 + 0x204))(param_1,0x4f532f32,param_2,0);
  if (iVar4 == 0) {
    iVar9 = param_1 + 0x174;
    iVar5 = FUN_0c2ddedc(param_2,0x2cd9c82c,iVar9);
    iVar4 = iVar5;
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      *(undefined4 *)(param_1 + 0x1d4) = 0;
      *(undefined2 *)(param_1 + 0x1d8) = 0xffff;
      if ((((*(short *)(param_1 + 0x174) != 0) &&
           (iVar4 = FUN_0c2ddedc(param_2,0x2cd9c81c,iVar9), iVar4 == 0)) &&
          (iVar4 = iVar5, 1 < *(ushort *)(param_1 + 0x174))) &&
         ((iVar4 = FUN_0c2ddedc(param_2,0x2cd9c800,iVar9), iVar4 == 0 &&
          (uVar8 = (uint)*(ushort *)(param_1 + 0x174), iVar4 = iVar5, 4 < uVar8)))) {
        if (param_2 == (int *)0x0) {
          return 0x28;
        }
        bVar2 = false;
        iVar4 = 0x2cd9c7f4;
        puVar7 = (uint *)param_2[8];
        do {
          uVar3 = (uint)*(byte *)(iVar4 + -4);
          switch(uVar3) {
          case 4:
            iVar5 = FUN_0c2ddca8(param_2,*(undefined2 *)(iVar4 + -2));
            if (iVar5 == 0) {
              bVar2 = true;
              puVar10 = (uint *)param_2[8];
              goto code_r0x0c2ddf92;
            }
            goto code_r0x0c2ddf24;
          default:
            iVar5 = 0;
            param_2[8] = (int)puVar7;
code_r0x0c2ddf24:
            if (bVar2) {
              if (param_2[5] != 0) {
                if (*param_2 != 0) {
                  (**(code **)(param_2[7] + 8))();
                }
                *param_2 = 0;
              }
              param_2[8] = 0;
              param_2[9] = 0;
            }
            return iVar5;
          case 8:
          case 9:
            iVar5 = 0x18;
            puVar10 = (uint *)((int)puVar7 + 1);
            uVar6 = (uint)(byte)*puVar7;
            break;
          case 0xc:
          case 0xd:
            puVar10 = (uint *)((int)puVar7 + 2);
            iVar5 = 0x10;
            uVar6 = ((ushort)*puVar7 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar7 >> 8);
            break;
          case 0xe:
          case 0xf:
            iVar5 = 0x10;
            puVar10 = (uint *)((int)puVar7 + 2);
            uVar6 = (uint)(ushort)*puVar7;
            break;
          case 0x10:
          case 0x11:
            puVar10 = puVar7 + 1;
            uVar6 = *puVar7;
            iVar5 = 0;
            uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18;
            break;
          case 0x12:
          case 0x13:
            iVar5 = 0;
            puVar10 = puVar7 + 1;
            uVar6 = *puVar7;
            break;
          case 0x14:
          case 0x15:
            puVar10 = (uint *)((int)puVar7 + 3);
            iVar5 = 8;
            uVar6 = (uint)*(byte *)((int)puVar7 + 1) << 8 | (uint)(byte)*puVar7 << 0x10 |
                    (uint)*(byte *)((int)puVar7 + 2);
            break;
          case 0x16:
          case 0x17:
            puVar10 = (uint *)((int)puVar7 + 3);
            uVar6 = (uint)*(byte *)((int)puVar7 + 1) << 8 | (uint)*(byte *)((int)puVar7 + 2) << 0x10
                    | (uint)(byte)*puVar7;
            iVar5 = 8;
            break;
          case 0x18:
          case 0x19:
            puVar10 = (uint *)((int)puVar7 + (uint)*(byte *)(iVar4 + -3));
            if (puVar10 <= (uint *)param_2[9]) {
              if (uVar3 == 0x18) {
                func_0x0c595e30((uint)*(ushort *)(iVar4 + -2) + iVar9,puVar7,
                                (uint)*(byte *)(iVar4 + -3),puVar7,uVar8,unaff_r4,unaff_r5,unaff_r6,
                                unaff_r7,unaff_r8);
              }
              goto code_r0x0c2ddf92;
            }
            iVar5 = 0x55;
            goto code_r0x0c2ddf24;
          }
          cVar1 = *(char *)(iVar4 + -3);
          if ((int)(uVar3 << 0x1f) < 0) {
            uVar6 = (int)(uVar6 << iVar5) >> iVar5;
          }
          uVar3 = (uint)*(ushort *)(iVar4 + -2);
          if (cVar1 == '\x02') {
            *(short *)(iVar9 + uVar3) = (short)uVar6;
          }
          else if ((cVar1 == '\x04') || (cVar1 != '\x01')) {
            *(uint *)(iVar9 + uVar3) = uVar6;
          }
          else {
            *(char *)(iVar9 + uVar3) = (char)uVar6;
          }
code_r0x0c2ddf92:
          iVar4 = iVar4 + 4;
          puVar7 = puVar10;
        } while( true );
      }
    }
  }
  return iVar4;
}


