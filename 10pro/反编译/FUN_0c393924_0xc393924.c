// FUN_0c393924 @ 0xc393924  (thumb)

void FUN_0c393924(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  undefined1 uStack_149;
  int aiStack_148 [74];
  
  uVar3 = (uint)*(byte *)((int)param_1 + 0x5c9);
  if (uVar3 == 1) {
    iVar5 = param_1[0x172];
    *(undefined1 *)(param_1 + 0x172) = 0;
    FUN_0c38f1f8(*(int *)(*param_1 + -0xc) + (int)param_1,param_1 + 0x2c);
    uVar3 = (uint)*(byte *)((int)param_1 + 0x5c9);
    *(char *)(param_1 + 0x172) = (char)iVar5;
  }
  uVar4 = uVar3;
  if (uVar3 == 0) {
    uVar4 = 1;
  }
  uVar1 = (undefined1)(*(ushort *)((int)param_1 + 0x5ca) / uVar4);
  if (1 < uVar3) {
    if (uVar3 != 2) {
      *(undefined1 *)((int)param_1 + 0x5ae) = uVar1;
      param_1[0x167] = param_1[0x169] + param_1[0x167] + param_1[0x168];
      goto LAB_0c39396c;
    }
    param_1[0x167] = param_1[0x167] + param_1[0x168];
  }
  *(undefined1 *)((int)param_1 + 0x5ae) = uVar1;
  do {
    if (uVar3 - 1 < 3) {
      *(undefined1 *)(param_1 + 0x172) = *(undefined1 *)((int)param_1 + uVar3 + 0x5b2);
      if (uVar3 == 1) {
        cVar2 = '\x01';
        if (param_1[0x168] != 0) {
          aiStack_148[0] = 0;
          aiStack_148[1] = 0;
          aiStack_148[2] = 0;
          aiStack_148[3] = 0;
          FUN_0c141fe0(1,aiStack_148);
          cVar2 = *(char *)((int)param_1 + 0x5c9);
          param_1[0x168] = aiStack_148[0] - param_1[0x168];
          if (cVar2 == '\x02') goto LAB_0c393ad8;
        }
        goto LAB_0c393a08;
      }
LAB_0c393ad8:
      if (param_1[0x169] != 0) {
        aiStack_148[0] = 0;
        aiStack_148[1] = 0;
        aiStack_148[2] = 0;
        aiStack_148[3] = 0;
        FUN_0c141fe0(1,aiStack_148);
        cVar2 = *(char *)((int)param_1 + 0x5c9);
        param_1[0x169] = aiStack_148[0] - param_1[0x169];
        goto LAB_0c393a08;
      }
      cVar6 = (char)param_1[0x172];
      *(undefined1 *)((int)param_1 + 0x5c9) = 3;
      if (cVar6 != '\x01') goto LAB_0c393a16;
LAB_0c393af0:
      FUN_0c387494(param_1 + 0x60);
    }
    else {
      cVar2 = '\0';
      *(undefined1 *)(param_1 + 0x172) = *(undefined1 *)((int)param_1 + 0x5b2);
LAB_0c393a08:
      cVar6 = (char)param_1[0x172];
      *(char *)((int)param_1 + 0x5c9) = cVar2 + '\x01';
      if (cVar6 == '\x01') goto LAB_0c393af0;
LAB_0c393a16:
      if (cVar6 == '\x02') {
        FUN_0c388ecc(param_1 + 0x92);
      }
      else if (cVar6 == '\0') {
        FUN_0c39180c(param_1,10);
      }
      else {
        FUN_0c3934d4(param_1);
      }
    }
    func_0x0c4c8980(aiStack_148,0,0x128);
    iVar5 = *param_1;
    if (*(code **)(iVar5 + 0x20) == (code *)&UNK_0c452419) {
      cVar2 = (char)param_1[0x172];
      *(undefined1 *)(param_1 + 0x172) = 3;
      if (cVar2 == '\x01') {
        piVar7 = param_1 + 0x60;
        uStack_149 = *(undefined1 *)
                      (*(int *)((int)piVar7 + *(int *)(param_1[0x60] + -0xc) + 0x118) + 7);
        FUN_0c36741c((int)param_1 + *(int *)(iVar5 + -0xc) + 0x30,&uStack_149);
        FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,
                     *(int *)((int)piVar7 + *(int *)(param_1[0x60] + -0xc) + 0xc0) + 1,
                     *(ushort *)((int)piVar7 + *(int *)(param_1[0x60] + -0xc) + 0x96) - 1);
        LE_Transmit_Power_Reporting(piVar7,aiStack_148);
      }
      else if (cVar2 == '\x02') {
        piVar7 = param_1 + 0x92;
        uStack_149 = *(undefined1 *)
                      (*(int *)((int)piVar7 + *(int *)(param_1[0x92] + -0xc) + 0x118) + 7);
        FUN_0c36741c((int)param_1 + *(int *)(iVar5 + -0xc) + 0x30,&uStack_149,1);
        FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,
                     *(int *)((int)piVar7 + *(int *)(param_1[0x92] + -0xc) + 0xc0) + 1,
                     *(ushort *)((int)piVar7 + *(int *)(param_1[0x92] + -0xc) + 0x96) - 1);
        FUN_0c387c14(piVar7,aiStack_148);
        *(short *)(param_1 + 0x16c) = (short)aiStack_148[0x2e];
      }
      else if (cVar2 == '\0') {
        uStack_149 = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x118) + 7);
        FUN_0c36741c((int)param_1 + *(int *)(iVar5 + -0xc) + 0x30,&uStack_149,1);
        iVar5 = *(int *)(*param_1 + -0xc);
        FUN_0c36741c((int)param_1 + iVar5 + 0x30,*(int *)((int)param_1 + iVar5 + 0xc0) + 1,
                     *(ushort *)((int)param_1 + iVar5 + 0x96) - 1);
        Write_Hold_Mode_Activity(param_1,aiStack_148);
      }
    }
    else {
      (**(code **)(iVar5 + 0x20))(param_1,aiStack_148);
    }
    uVar3 = (uint)*(byte *)((int)param_1 + 0x5c9);
  } while (uVar3 < 3);
LAB_0c39396c:
  FUN_0c3934d4(param_1);
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30);
  iVar5 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0c110524(*(undefined4 *)(iVar5 + 0x34),iVar5,param_1[0x170],param_1[0x171],0);
  FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,param_1 + 0x165,0x26);
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30);
  *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) =
       *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) & 0xff000000 |
       param_1[0x16a] & 0xffffffU;
  FUN_0c38f4f0(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


