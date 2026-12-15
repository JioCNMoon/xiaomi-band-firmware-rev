// set_setting_quality_4 @ 0xc3fce08  (thumb)

/* WARNING: Instruction at (ram,0x0c3fcef6) overlaps instruction at (ram,0x0c3fcef4)
    */

code * set_setting_quality_4(code *param_1)

{
  code cVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  undefined8 uVar12;
  
  pcVar2 = (code *)FUN_0c9c1e5c(0x20);
  if (pcVar2 == (code *)0x0) {
    return (code *)0x0;
  }
  cVar1 = param_1[8];
  iVar7 = *(int *)(param_1 + 4);
  *(undefined4 *)pcVar2 = 0x2cdab3b8;
  *(int *)(pcVar2 + 4) = iVar7;
  if (-1 < (int)((uint)(byte)cVar1 << 0x1f)) {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar8 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(pcVar2 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(pcVar2 + 0xc) = uVar4;
    *(undefined4 *)(pcVar2 + 0x10) = uVar8;
    goto LAB_0c3fce36;
  }
  uVar9 = *(uint *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  if (uVar9 < 0xb) {
    pcVar3 = pcVar2 + 9;
    pcVar2[8] = SUB41(uVar9 << 1,0);
  }
  else {
    if (0xffffffef < uVar9) {
      uVar12 = FUN_0ca47fd4();
      pcVar5 = (code *)((ulonglong)uVar12 >> 0x20);
      pcVar3 = (code *)uVar12;
      if (pcVar3 == (code *)0x0) {
        uVar9 = uVar9 + 2;
code_r0x0c3fcee2:
        uVar12 = CONCAT44(pcVar2,param_1);
        uVar10 = uVar9 + 0x10 & 0xfffffff0;
        pcVar3 = (code *)FUN_0c9c1e5c(uVar10);
        *(uint *)(pcVar2 + 8) = uVar10 | 1;
        *(uint *)(pcVar2 + 0xc) = uVar9;
        *(code **)(pcVar2 + 0x10) = pcVar3;
      }
      else {
        if (pcVar5 == (code *)0x0) {
          return pcVar3;
        }
        *(undefined4 *)pcVar5 = 0x2cdab3b8;
        *(undefined4 *)(pcVar5 + 4) = *(undefined4 *)(pcVar3 + 4);
        if (-1 < (int)((uint)(byte)pcVar3[8] << 0x1f)) {
          pcVar2 = *(code **)(pcVar3 + 8);
          uVar4 = *(undefined4 *)(pcVar3 + 0xc);
          uVar8 = *(undefined4 *)(pcVar3 + 0x10);
          *(code **)(pcVar5 + 8) = pcVar2;
          *(undefined4 *)(pcVar5 + 0xc) = uVar4;
          *(undefined4 *)(pcVar5 + 0x10) = uVar8;
          goto LAB_0c3fceb0;
        }
        uVar9 = *(uint *)(pcVar3 + 0xc);
        uVar4 = *(undefined4 *)(pcVar3 + 0x10);
        if (10 < uVar9) {
          cVar11 = (int)(uVar9 + 0x11) < 0;
          pcVar2 = pcVar5;
          param_1 = pcVar3;
          if (0xffffffef < uVar9) {
            pcVar2 = (code *)FUN_0ca47fd4();
            if (pcVar2 == (code *)0x0) {
              iVar6 = *(int *)(iVar7 + 0x10);
              if (cVar11 == '\0') {
                iVar6 = iVar7 + 9;
              }
              (*pcVar5)(0,iVar6,*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar7 + 0x18));
              return (code *)0x0;
            }
            if ((int)((uint)(byte)pcVar2[8] << 0x1f) < 0) {
              pcVar2 = (code *)FUN_0c9c1e9c(*(undefined4 *)(pcVar2 + 0x10),
                                            *(uint *)(pcVar2 + 8) & 0xfffffffe);
              return pcVar2;
            }
            return pcVar2;
          }
          goto code_r0x0c3fcee2;
        }
        pcVar3 = pcVar5 + 9;
        pcVar5[8] = SUB41(uVar9 << 1,0);
      }
      pcVar2 = (code *)func_0x0c595c58(pcVar3,uVar4,uVar9 + 1);
LAB_0c3fceb0:
      iVar7 = (int)((ulonglong)uVar12 >> 0x20);
      iVar6 = (int)uVar12;
      uVar4 = *(undefined4 *)(iVar6 + 0x18);
      uVar8 = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar7 + 0x18) = uVar4;
      *(undefined4 *)(iVar7 + 0x1c) = uVar8;
      return pcVar2;
    }
    uVar10 = uVar9 + 0x10 & 0xfffffff0;
    pcVar3 = (code *)FUN_0c9c1e5c(uVar10);
    *(uint *)(pcVar2 + 8) = uVar10 | 1;
    *(uint *)(pcVar2 + 0xc) = uVar9;
    *(code **)(pcVar2 + 0x10) = pcVar3;
  }
  func_0x0c595c58(pcVar3,uVar4,uVar9 + 1);
LAB_0c3fce36:
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(pcVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(pcVar2 + 0x18) = uVar4;
  *(undefined4 *)(pcVar2 + 0x1c) = uVar8;
  return pcVar2;
}


