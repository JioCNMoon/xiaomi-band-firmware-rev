// FUN_0c3c6648 @ 0xc3c6648  (thumb)

int * FUN_0c3c6648(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  ushort uVar7;
  
  iVar1 = iRam200a1dd0;
  if (param_1 != (int *)0x0) {
    if (param_3 < 5) {
      uVar6 = (uint)*(byte *)(param_3 + 0x2c75073c);
      if (uVar6 == 0) {
        param_1 = (int *)0x0;
      }
      else {
        uVar7 = 0;
        piVar5 = param_1;
        for (iVar4 = *(int *)(iRam200a1dd0 + 4);
            (param_1 = (int *)(uint)uVar7, param_1 < (int *)(param_2 / uVar6 & 0xffff) &&
            (iVar1 != iVar4)); iVar4 = *(int *)(iVar4 + 4)) {
          if (iVar4 == 0) goto LAB_0c3c669a;
          switch(param_3) {
          case 1:
            pcVar3 = *(code **)(iVar4 + 8);
            goto LAB_0c3c66a6;
          case 2:
            pcVar3 = *(code **)(iVar4 + 0x1c);
            if (pcVar3 == (code *)0x0) goto LAB_0c3c66a6;
            iVar2 = (*pcVar3)(iVar4);
            *piVar5 = iVar2;
            break;
          case 3:
            pcVar3 = *(code **)(iVar4 + 0xc);
LAB_0c3c66a6:
            *piVar5 = (int)pcVar3;
            break;
          case 4:
            *(undefined2 *)piVar5 = *(undefined2 *)(iVar4 + 0x10);
            break;
          default:
            *piVar5 = iVar4;
          }
LAB_0c3c669a:
          uVar7 = uVar7 + 1;
          piVar5 = (int *)((int)piVar5 + uVar6);
        }
      }
    }
    else {
      param_1 = (int *)0x0;
    }
  }
  return param_1;
}


