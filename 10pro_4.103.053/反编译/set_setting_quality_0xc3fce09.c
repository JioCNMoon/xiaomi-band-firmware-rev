// set_setting_quality @ 0xc3fce09  (thumb)

/* WARNING: Instruction at (ram,0x0c3fcef6) overlaps instruction at (ram,0x0c3fcef4)
    */

code * set_setting_quality(code *param_1)

{
  code cVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int extraout_r2;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  undefined8 uVar12;
  
  pcVar2 = (code *)func_0x0c9c1e5c(0x20);
  if (pcVar2 == (code *)0x0) {
    return (code *)0x0;
  }
  cVar1 = param_1[8];
  uVar6 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)pcVar2 = 0x2cdab3b8;
  *(undefined4 *)(pcVar2 + 4) = uVar6;
  if (-1 < (int)((uint)(byte)cVar1 << 0x1f)) {
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(pcVar2 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(pcVar2 + 0xc) = uVar6;
    *(undefined4 *)(pcVar2 + 0x10) = uVar7;
    goto LAB_0c3fce36;
  }
  uVar9 = *(uint *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  if (uVar9 < 0xb) {
    pcVar3 = pcVar2 + 9;
    pcVar2[8] = SUB41(uVar9 << 1,0);
  }
  else {
    if (0xffffffef < uVar9) {
      uVar12 = func_0x0ca47fd4();
      pcVar4 = (code *)((ulonglong)uVar12 >> 0x20);
      pcVar3 = (code *)uVar12;
      if (pcVar3 == (code *)0x0) {
        uVar9 = uVar9 + 2;
code_r0x0c3fcee2:
        uVar12 = CONCAT44(pcVar2,param_1);
        uVar10 = uVar9 + 0x10 & 0xfffffff0;
        pcVar3 = (code *)func_0x0c9c1e5c(uVar10);
        *(uint *)(pcVar2 + 8) = uVar10 | 1;
        *(uint *)(pcVar2 + 0xc) = uVar9;
        *(code **)(pcVar2 + 0x10) = pcVar3;
      }
      else {
        if (pcVar4 == (code *)0x0) {
          return pcVar3;
        }
        *(undefined4 *)pcVar4 = 0x2cdab3b8;
        *(undefined4 *)(pcVar4 + 4) = *(undefined4 *)(pcVar3 + 4);
        if (-1 < (int)((uint)(byte)pcVar3[8] << 0x1f)) {
          pcVar2 = *(code **)(pcVar3 + 8);
          uVar6 = *(undefined4 *)(pcVar3 + 0xc);
          uVar7 = *(undefined4 *)(pcVar3 + 0x10);
          *(code **)(pcVar4 + 8) = pcVar2;
          *(undefined4 *)(pcVar4 + 0xc) = uVar6;
          *(undefined4 *)(pcVar4 + 0x10) = uVar7;
          goto LAB_0c3fceb0;
        }
        uVar9 = *(uint *)(pcVar3 + 0xc);
        uVar6 = *(undefined4 *)(pcVar3 + 0x10);
        if (10 < uVar9) {
          cVar11 = (int)(uVar9 + 0x11) < 0;
          pcVar2 = pcVar4;
          param_1 = pcVar3;
          if (0xffffffef < uVar9) {
            pcVar2 = (code *)func_0x0ca47fd4();
            if (pcVar2 == (code *)0x0) {
              iVar5 = *(int *)(extraout_r2 + 0x10);
              if (cVar11 == '\0') {
                iVar5 = extraout_r2 + 9;
              }
              (*pcVar4)(0,iVar5,*(undefined4 *)(extraout_r2 + 0x14),
                        *(undefined4 *)(extraout_r2 + 0x18));
              return (code *)0x0;
            }
            if ((int)((uint)(byte)pcVar2[8] << 0x1f) < 0) {
              pcVar2 = (code *)func_0x0c9c1e9c(*(undefined4 *)(pcVar2 + 0x10),
                                               *(uint *)(pcVar2 + 8) & 0xfffffffe);
              return pcVar2;
            }
            return pcVar2;
          }
          goto code_r0x0c3fcee2;
        }
        pcVar3 = pcVar4 + 9;
        pcVar4[8] = SUB41(uVar9 << 1,0);
      }
      pcVar2 = (code *)func_0x0c595c58(pcVar3,uVar6,uVar9 + 1);
LAB_0c3fceb0:
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      iVar8 = (int)uVar12;
      uVar6 = *(undefined4 *)(iVar8 + 0x18);
      uVar7 = *(undefined4 *)(iVar8 + 0x1c);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar8 + 0x14);
      *(undefined4 *)(iVar5 + 0x18) = uVar6;
      *(undefined4 *)(iVar5 + 0x1c) = uVar7;
      return pcVar2;
    }
    uVar10 = uVar9 + 0x10 & 0xfffffff0;
    pcVar3 = (code *)func_0x0c9c1e5c(uVar10);
    *(uint *)(pcVar2 + 8) = uVar10 | 1;
    *(uint *)(pcVar2 + 0xc) = uVar9;
    *(code **)(pcVar2 + 0x10) = pcVar3;
  }
  func_0x0c595c58(pcVar3,uVar6,uVar9 + 1);
LAB_0c3fce36:
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(pcVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(pcVar2 + 0x18) = uVar6;
  *(undefined4 *)(pcVar2 + 0x1c) = uVar7;
  return pcVar2;
}


