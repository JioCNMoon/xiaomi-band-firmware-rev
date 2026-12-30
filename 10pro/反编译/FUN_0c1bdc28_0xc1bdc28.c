// FUN_0c1bdc28 @ 0xc1bdc28  (thumb)

int * FUN_0c1bdc28(int param_1,undefined4 param_2,int *param_3,uint param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined1 auStack_38 [32];
  
  if (0x11 < param_4 + 0xb) {
    piVar1 = (int *)FUN_0c1d5704(param_3,param_1,10,0);
    return piVar1;
  }
  if (param_4 < 7) {
    switch(param_4) {
    case 0:
      FUN_0c12a8bc(auStack_38,0x20,0x2cbbd668,param_3);
      uVar4 = func_0x0c4c85b0(auStack_38);
      puVar3 = auStack_38;
      goto code_r0x0c1bdc98;
    case 1:
      if (param_3 == (int *)0x0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 3;
      }
      piVar1 = (int *)FUN_0c1d4e28(param_1,uVar4,1);
      break;
    case 2:
      piVar1 = (int *)FUN_0c1d4e28(param_1,1);
      break;
    case 3:
      piVar1 = (int *)FUN_0c1d4e28(param_1,0x47,1);
      break;
    default:
      goto LAB_0c1bdc94;
    case 6:
      piVar1 = (int *)0x0;
    }
  }
  else {
    switch(param_4) {
    case 0xfffffff8:
      if (param_5 != 0) goto code_r0x0c1bdd00;
      piVar1 = (int *)ActResBP(param_1,0x2cb3a900);
      break;
    case 0xfffffff9:
code_r0x0c1bdd00:
      *param_3 = *param_3 + 1;
      return param_3;
    default:
LAB_0c1bdc94:
      uVar4 = 0x12;
      puVar3 = (undefined1 *)0x2cb3a8ec;
code_r0x0c1bdc98:
      piVar1 = (int *)FUN_0c1d4b50(param_1,puVar3,uVar4);
      return piVar1;
    case 0xfffffffe:
      uVar4 = 0x13;
      puVar3 = (undefined1 *)0x2cb3a42c;
      goto code_r0x0c1bdc98;
    case 0xffffffff:
      iVar5 = *param_3;
      *param_3 = iVar5 + 1;
      uVar7 = FUN_0c1c4db8(param_1,iVar5 + 1,param_3,param_4,0);
      iVar5 = (int)(uVar7 >> 0x20);
      piVar2 = (int *)uVar7;
      piVar1 = piVar2;
      if (iVar5 != 6) {
        uVar8 = FUN_0c1bdc28(param_1,param_5,piVar2,iVar5,param_5);
        piVar1 = (int *)uVar8;
        if ((0xfffffff4ffffffff < uVar7) && (iVar6 = *piVar2, *piVar2 = iVar6 + -1, iVar6 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar2,iVar5)
          ;
        }
      }
    }
  }
  return piVar1;
}


