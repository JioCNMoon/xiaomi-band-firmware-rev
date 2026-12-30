// FUN_0c3c6644 @ 0xc3c6644  (thumb)

uint FUN_0c3c6644(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  ushort uVar8;
  
  iVar1 = iRam200a1dd0;
  if (param_3 < 5) {
    uVar7 = (uint)*(byte *)(param_3 + 0x2c75073c);
    if (uVar7 == 0) {
      uVar2 = 0;
    }
    else {
      piVar6 = (int *)0xa;
      uVar8 = 0;
      for (iVar5 = *(int *)(iRam200a1dd0 + 4);
          (uVar2 = (uint)uVar8, uVar2 < (param_2 / uVar7 & 0xffff) && (iVar1 != iVar5));
          iVar5 = *(int *)(iVar5 + 4)) {
        if (iVar5 == 0) goto LAB_0c3c669a;
        switch(param_3) {
        case 1:
          pcVar4 = *(code **)(iVar5 + 8);
          goto code_r0x0c3c66a6;
        case 2:
          pcVar4 = *(code **)(iVar5 + 0x1c);
          if (pcVar4 == (code *)0x0) goto code_r0x0c3c66a6;
          iVar3 = (*pcVar4)(iVar5);
          *piVar6 = iVar3;
          break;
        case 3:
          pcVar4 = *(code **)(iVar5 + 0xc);
code_r0x0c3c66a6:
          *piVar6 = (int)pcVar4;
          break;
        case 4:
          *(undefined2 *)piVar6 = *(undefined2 *)(iVar5 + 0x10);
          break;
        default:
          *piVar6 = iVar5;
        }
LAB_0c3c669a:
        uVar8 = uVar8 + 1;
        piVar6 = (int *)((int)piVar6 + uVar7);
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


