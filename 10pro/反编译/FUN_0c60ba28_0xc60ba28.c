// FUN_0c60ba28 @ 0xc60ba28  (thumb)

int FUN_0c60ba28(int *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 auStack_24 [2];
  
  uVar6 = param_2 + param_1[2];
  iVar5 = param_1[3];
  if (CARRY4(param_2,param_1[2])) {
    uVar6 = FUN_0c60b864(iVar5,0x2cc04a00);
  }
  else if (uVar6 < (uint)(param_1[1] << 1)) {
    uVar6 = param_1[1] << 1;
  }
  if ((int *)*param_1 == param_1 + 4) {
    FUN_0c609d88(iVar5);
    puVar4 = (undefined4 *)draw_detail_description(iVar5,8,0);
    *puVar4 = 0;
    puVar4[1] = 0;
    iVar3 = burial_point_page_view_event(iVar5,0xfff0b9d8,0x2cc04a14);
    if (iVar3 == 0) {
      FUN_0c6090bc(iVar5,0xfffffffe);
      FUN_0c60a3cc(iVar5,0,2);
      FUN_0c609e20(iVar5,0x2cc04a14);
      FUN_0c60a6d8(iVar5,0xfffffffe,0x2cc049e4);
      FUN_0c609338(iVar5,0xffffffff);
      FUN_0c60a6d8(iVar5,0xfff0b9d8,0x2cc04a14);
      iVar3 = FUN_0c608f9c(iVar5,0);
      if (iVar3 == 0) {
        FUN_0c60b864(iVar5,0x2cc04a30,0x2cc04a1c);
      }
      piVar2 = (int *)0x2cd47414;
      do {
        if (piVar2[1] == 0) {
          FUN_0c609f3c(iVar5);
        }
        else {
          FUN_0c609eb4(iVar5,piVar2[1],0);
        }
        FUN_0c60a6d8(iVar5,0xfffffffe,*piVar2);
        piVar2 = piVar2 + 2;
      } while (*piVar2 != 0);
      FUN_0c6090bc(iVar5,0xffffffff);
    }
    create_messura(iVar5,0xfffffffe);
    FUN_0c609128(iVar5,param_3 + -1,2);
    ox_chart_add_point(iVar5,param_3);
    pcVar1 = (code *)FUN_0c60b074(iVar5,auStack_24);
    piVar2 = (int *)FUN_0c609bd8(iVar5,param_3);
    iVar3 = (*pcVar1)(auStack_24[0],*piVar2,piVar2[1],uVar6);
    if ((iVar3 == 0) && (uVar6 != 0)) {
      FUN_0c60b864(iVar5,0x2cb3e63c);
    }
    *piVar2 = iVar3;
    piVar2[1] = uVar6;
    func_0x0c4c8db0(iVar3,*param_1,param_1[2]);
  }
  else {
    pcVar1 = (code *)FUN_0c60b074(iVar5,auStack_24);
    piVar2 = (int *)FUN_0c609bd8(iVar5,param_3);
    iVar3 = (*pcVar1)(auStack_24[0],*piVar2,piVar2[1],uVar6);
    if ((iVar3 == 0) && (uVar6 != 0)) {
      FUN_0c60b864(iVar5,0x2cb3e63c);
    }
    *piVar2 = iVar3;
    piVar2[1] = uVar6;
  }
  *param_1 = iVar3;
  param_1[1] = uVar6;
  return param_1[2] + iVar3;
}


