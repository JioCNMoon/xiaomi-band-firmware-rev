// Write_Page_Scan_Mode @ 0xc3921b4  (FUN_0c3a2658)

void Write_Page_Scan_Mode(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  int aiStack_28 [5];
  
  if (*(char *)((int)param_1 + 0x5c9) == '\x01') {
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    func_0x0c141fe0(1,aiStack_28);
    param_1[0x168] = aiStack_28[0];
  }
  else if (*(char *)((int)param_1 + 0x5c9) == '\x02') {
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    func_0x0c141fe0(1,aiStack_28);
    param_1[0x169] = aiStack_28[0];
  }
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c);
  iVar3 = *(int *)(*param_1 + -0xc);
  func_0x0c110524(*(undefined4 *)((int)param_1 + iVar3 + 0x50),extraout_r1,
                  *(undefined4 *)((int)param_1 + iVar3 + 0x688),
                  *(undefined4 *)((int)param_1 + iVar3 + 0x68c),0);
  iVar3 = func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c,(int)param_1 + 0x5ba,5);
  if (iVar3 != 5) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75fb4,0x2cb71b50,uVar4,*puVar2);
  }
  *(undefined1 *)((int)param_1 + 0x5bb) = 0;
  *(undefined1 *)(param_1 + 0x16f) = 0;
  *(undefined1 *)((int)param_1 + 0x5bd) = 0;
  *(undefined1 *)((int)param_1 + 0x5be) = 0;
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c);
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  func_0x0c110524(*(undefined4 *)(iVar3 + 0x50),iVar3,0,0,2);
  *(undefined2 *)(param_2 + 0x19) = 0x7f00;
  cVar1 = (char)param_1[0x172];
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    Read_Automatic_Flush_Timeout(param_1,param_2);
    return;
  }
  func_0x0c38f1f8(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


