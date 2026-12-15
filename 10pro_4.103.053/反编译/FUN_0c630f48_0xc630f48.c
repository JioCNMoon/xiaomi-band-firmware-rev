// FUN_0c630f48 @ 0xc630f48  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c630f48(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  
  iVar7 = FUN_0c62edec();
  if (iVar7 != 0) {
    FUN_0ca4ef40(4,0,0x2cc4f88c,0x2cc4e0d8);
    return;
  }
  if (puRam201066f8 == (undefined4 *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc4f8ac,0x2cc4e0d8);
    return;
  }
  puVar8 = (uint *)func_0x0c595db0(param_2);
  if (puVar8 == (uint *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc4f8c8,0x2cc4e0d8);
  }
  else if (*(char *)((int)puVar8 + 0x45) != '\0') {
    iVar7 = FUN_0c62ed84();
    puVar1 = puRam201066f8;
    if (iVar7 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    }
    else {
      *(char *)(iVar7 + 0xcc) = (char)puVar8[1];
      FUN_0c90d574(*puVar1);
      puVar1 = puRam201066f8;
      uVar10 = *puVar8;
      *(uint *)(iVar7 + 200) = uVar10;
      FUN_0c90d550(*puVar1,uVar10 & 0xff);
      func_0x0c5973b8(puRam201066f8[1],0x2ccc37b8,*(undefined4 *)(iVar7 + 200));
      if (*(char *)((int)puVar8 + 5) != '\0') {
        iVar7 = iVar7 + 0x81;
        FUN_0ca4ecfc(iVar7,(int)puVar8 + 5,0x40);
        iVar9 = puRam201066f8[2];
        if (*(int *)(iVar9 + 0x38) == 0) {
          return;
        }
        if (iVar7 != 0) {
          cVar2 = func_0x0c596100(iVar9,0,0x27);
          if (cVar2 != '\x01') {
            FUN_0c90948c(*(undefined4 *)(iVar9 + 0x38));
            if (*(int *)(iVar9 + 0x34) == 0) {
              uVar10 = 0xca;
            }
            else {
              uVar10 = 0xc5 - *(int *)(*(int *)(iVar9 + 0x34) + 0x44);
              uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
            }
            func_0x0c5964c0(*(undefined4 *)(iVar9 + 0x38),0x200007d1);
            func_0x0c596288(*(undefined4 *)(iVar9 + 0x38),uVar10,0);
            func_0x0c596ca0(*(undefined4 *)(iVar9 + 0x38),3);
            if (iVar7 != 0) {
              func_0x0c595c20(*(undefined4 *)(iVar9 + 0x38),iVar7);
              func_0x0c5974f0(iVar9);
            }
            uVar11 = *(undefined4 *)(iVar9 + 0x38);
            uVar3 = func_0x0c596de8(uVar11);
            func_0x0c5964c0(uVar11,uVar3);
            iVar4 = func_0x0c596de8(iVar9);
            iVar7 = *(int *)(iVar9 + 0x34);
            if (*(char *)(iVar9 + 0x51) == '\x02') {
              if (iVar7 == 0) {
                iVar5 = func_0x0c596de8(*(undefined4 *)(iVar9 + 0x38));
                iVar7 = *(int *)(iVar9 + 0x38);
                iVar4 = (iVar4 - iVar5) / 2;
              }
              else {
                iVar5 = func_0x0c596de8();
                iVar6 = func_0x0c596de8(*(undefined4 *)(iVar9 + 0x38));
                iVar7 = *(int *)(iVar9 + 0x34);
                iVar4 = (iVar4 - (iVar5 + iVar6)) / 2;
              }
            }
            else {
              iVar4 = 0x10;
              if (iVar7 == 0) {
                iVar7 = *(int *)(iVar9 + 0x38);
              }
            }
            (*(code *)0x1c02afdd)(iVar7,1,iVar4,7);
            return;
          }
          (*(code *)0x2c5cf9)(iVar9,0);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
        return;
      }
    }
  }
  return;
}


