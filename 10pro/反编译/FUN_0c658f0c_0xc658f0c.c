// FUN_0c658f0c @ 0xc658f0c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6590c6) */
/* WARNING: Removing unreachable block (ram,0x0c6590f4) */
/* WARNING: Removing unreachable block (ram,0x0c6591fc) */
/* WARNING: Removing unreachable block (ram,0x0c659102) */
/* WARNING: Removing unreachable block (ram,0x0c6590d0) */
/* WARNING: Removing unreachable block (ram,0x0c6591f0) */
/* WARNING: Removing unreachable block (ram,0x0c6590d6) */
/* WARNING: Removing unreachable block (ram,0x0c6590da) */
/* WARNING: Removing unreachable block (ram,0x0c6590de) */
/* WARNING: Removing unreachable block (ram,0x0c6590e2) */
/* WARNING: Removing unreachable block (ram,0x0c6590e6) */
/* WARNING: Removing unreachable block (ram,0x0c6590ea) */
/* WARNING: Removing unreachable block (ram,0x0c659200) */
/* WARNING: Removing unreachable block (ram,0x0c659204) */
/* WARNING: Removing unreachable block (ram,0x0c65910a) */
/* WARNING: Removing unreachable block (ram,0x0c659152) */
/* WARNING: Removing unreachable block (ram,0x0c65915c) */
/* WARNING: Removing unreachable block (ram,0x0c659164) */
/* WARNING: Removing unreachable block (ram,0x0c6591c6) */
/* WARNING: Removing unreachable block (ram,0x0c6591ce) */
/* WARNING: Removing unreachable block (ram,0x0c65922c) */
/* WARNING: Removing unreachable block (ram,0x0c659112) */
/* WARNING: Removing unreachable block (ram,0x0c65919c) */
/* WARNING: Removing unreachable block (ram,0x0c6591a8) */
/* WARNING: Removing unreachable block (ram,0x0c6591e8) */
/* WARNING: Removing unreachable block (ram,0x0c6591b0) */
/* WARNING: Removing unreachable block (ram,0x0c6591b8) */
/* WARNING: Removing unreachable block (ram,0x0c6591c0) */
/* WARNING: Removing unreachable block (ram,0x0c65911a) */
/* WARNING: Removing unreachable block (ram,0x0c659166) */
/* WARNING: Removing unreachable block (ram,0x0c659172) */
/* WARNING: Removing unreachable block (ram,0x0c6591d6) */
/* WARNING: Removing unreachable block (ram,0x0c65917a) */
/* WARNING: Removing unreachable block (ram,0x0c65918e) */
/* WARNING: Removing unreachable block (ram,0x0c659122) */
/* WARNING: Removing unreachable block (ram,0x0c659228) */
/* WARNING: Removing unreachable block (ram,0x0c65920a) */
/* WARNING: Removing unreachable block (ram,0x0c65920e) */
/* WARNING: Removing unreachable block (ram,0x0c659218) */
/* WARNING: Removing unreachable block (ram,0x0c65921c) */
/* WARNING: Removing unreachable block (ram,0x0c659226) */
/* WARNING: Removing unreachable block (ram,0x0c65912a) */
/* WARNING: Removing unreachable block (ram,0x0c6591d8) */
/* WARNING: Removing unreachable block (ram,0x0c6591e4) */
/* WARNING: Removing unreachable block (ram,0x0c659136) */
/* WARNING: Removing unreachable block (ram,0x0c65913e) */
/* WARNING: Removing unreachable block (ram,0x0c659182) */
/* WARNING: Removing unreachable block (ram,0x0c659184) */
/* WARNING: Removing unreachable block (ram,0x0c659142) */
/* WARNING: Removing unreachable block (ram,0x0c6590f0) */
/* WARNING: Removing unreachable block (ram,0x0c6591ec) */

uint FUN_0c658f0c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int in_r3;
  int iVar7;
  char *unaff_r5;
  int *unaff_r7;
  uint uVar8;
  
  *unaff_r7 = in_r3;
  unaff_r7[1] = 8;
  *(undefined1 *)((int)unaff_r7 + 0xd) = 0xeb;
  *(undefined1 *)((int)unaff_r7 + 0x15) = 0xeb;
  *(undefined2 *)(unaff_r7 + 4) = 0x220;
  *(undefined1 *)((int)unaff_r7 + 0x13) = 1;
  *(undefined1 *)((int)unaff_r7 + 0x12) = 5;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 1;
  *(undefined1 *)(unaff_r7 + 3) = 0xa0;
  *(undefined1 *)(unaff_r7 + 5) = 0xa0;
  unaff_r7[2] = 0x1030320;
  iVar3 = FUN_0c6560d4(8);
  if (iVar3 == 0) {
    return 0xff;
  }
  FUN_0c6560fc(iVar3,0,8);
  FUN_0c656108(iVar3,unaff_r7 + 4,7);
  uVar8 = 0;
  do {
    uVar4 = FUN_0c658a5c(6,unaff_r7 + 2);
    if (uVar4 == 0) {
      uVar4 = (uint)*(byte *)(iRam201272cc + 3);
      if (uVar4 == 0) {
        if (*unaff_r5 == '\x01') {
          FUN_0c656108(*(undefined4 *)(unaff_r5 + 4),iRam201272cc + unaff_r7[1],unaff_r5[8]);
        }
        else if (*unaff_r5 == '\x02') {
          unaff_r7[1] = iVar3 + 7;
          FUN_0c6560fc(iVar3 + 7,0,1);
          FUN_0c656108(unaff_r7[1],iRam201272cc + 8,1);
          if (unaff_r5[2] == '\x01') {
            bVar1 = **(byte **)(unaff_r5 + 4);
            bVar2 = *(byte *)(iVar3 + *unaff_r7);
            pbVar6 = (byte *)(iVar3 + *unaff_r7);
            if (bVar1 != (bVar2 & 1)) {
              if (bVar1 == 1) {
                *pbVar6 = bVar2 | 1;
              }
              else if (bVar1 == 0) {
                *pbVar6 = bVar2 & 0xfe;
              }
              goto LAB_0c65907c;
            }
          }
          else if (unaff_r5[2] == '\x02') {
            iVar7 = *unaff_r7;
            iVar5 = FUN_0c6560f0(iVar7 + iVar3,*(undefined4 *)(unaff_r5 + 4),unaff_r5[8]);
            if (iVar5 != 0) {
              FUN_0c656108(iVar7 + iVar3,*(undefined4 *)(unaff_r5 + 4),unaff_r5[8]);
              goto LAB_0c65907c;
            }
          }
        }
      }
      break;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != 4);
  goto LAB_0c658efa;
  while (uVar4 != 3) {
LAB_0c65907c:
    uVar4 = uVar8 & 0xff;
    iVar5 = FUN_0c658a5c(8,iVar3);
    uVar8 = uVar4 + 1;
    if (iVar5 == 0) break;
  }
  uVar4 = (uint)*(byte *)(iRam201272cc + 3);
LAB_0c658efa:
  FUN_0c6560e0(iVar3);
  return uVar4;
}


