// FUN_0c1790ac @ 0xc1790ac  (thumb)

undefined4 FUN_0c1790ac(int param_1,int param_2,uint param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  char cVar7;
  undefined8 uVar8;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  iVar1 = FUN_0c178e28(param_3 & 1);
  iVar3 = iVar1;
  if (iVar1 != 0) {
    uVar2 = FUN_0c17ddac(iVar1,0,param_1,param_2);
    param_4 = *(code **)(iVar1 + 0x2c);
    iVar3 = (*param_4)(iVar1,uVar2);
  }
  cVar7 = '\0';
  uVar2 = 0xc1790dd;
  uVar8 = FUN_0c124180(0x2cb2d444,0x2b,iVar3);
  iVar3 = (int)uVar8;
  if (cVar7 == '\0') {
    uVar6 = 0xc1790eb;
    puStack_10 = &stack0xfffffff8;
    uStack_c = uVar2;
    FUN_0c1790ac(iVar3,(int)((ulonglong)uVar8 >> 0x20),0);
    puVar4 = (undefined4 *)0x1;
    uVar2 = 0xc1790f7;
    ppuStack_18 = &puStack_10;
    uStack_14 = uVar6;
    iVar3 = FUN_0c1790ac();
    (**(code **)(iVar3 + 0x18))
              (iVar3,0x2ccdb1cc,*puVar4,*(code **)(iVar3 + 0x18),&ppuStack_18,uVar2);
    return 0xffffffff;
  }
  if (*param_4 == (code)0x0) {
    pcVar5 = *(code **)(param_1 + 0x1c);
    switch(**(undefined1 **)(iVar1 + 8)) {
    case 0x25:
      if (iVar3 == 0) {
code_r0x0c1791e2:
        (*pcVar5)(param_1,0x2cb2d4a4);
        goto LAB_0c179190;
      }
      param_2 = param_2 - iVar3 * (param_2 / iVar3);
      break;
    default:
      (*pcVar5)(param_1,0x2cb2d4b8);
      goto LAB_0c179190;
    case 0x2a:
      param_2 = iVar3 * param_2;
      break;
    case 0x2b:
      param_2 = param_2 + iVar3;
      break;
    case 0x2d:
      param_2 = param_2 - iVar3;
      break;
    case 0x2f:
      if (iVar3 == 0) goto code_r0x0c1791e2;
      param_2 = param_2 / iVar3;
    }
    (*pcVar5)(param_1,0x2cbd8ad0,param_2);
    uVar2 = 0;
  }
  else {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d4a4);
LAB_0c179190:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


