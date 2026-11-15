// startAngle @ 0xc34f0ec  (thumb)

void startAngle(int param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  uStack_40 = 0;
  uStack_3c = 3;
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c706f15,0x7d,0x2c706f8c,0x2c706f35,0x2c5e8ede,0x2c706f29);
    func_0x0c064b8a(0x2c706f9f,0x7d,0);
    param_2 = extraout_r1;
  }
  if (param_2 == -0x16) {
    func_0x0c35e5e0(3,0x2c705ee9,0x2c706f15,0x82,0x82);
    func_0x0c47714c(puVar4 + 1);
  }
  if (*param_3 == '\x02') {
    piVar5 = *(int **)(param_3 + 0x10);
    iVar3 = *piVar5;
    func_0x0c35e5e0(1,0x2c706fae,0x2c706f15,0x89,iVar3);
    if (*piVar5 == 2) {
      uStack_38._0_4_ = piVar5[1];
      uStack_38._4_4_ = 0;
      func_0x0c35e5e0(2,0x2c706fdb,0x2c706f15,0x8d,iVar3);
      uVar6 = *puVar4;
      uVar1 = func_0x0c090b8c(piVar5[1]);
      uStack_30 = func_0x0c14ea7a(uVar6,uVar1);
      uVar6 = puVar4[0xe];
      uVar7 = puVar4[0xf];
      uVar1 = *puVar4;
      uVar8 = func_0x0c35c476(uVar1,(int)((ulonglong)uStack_30 >> 0x20),uVar6,uVar7);
      if ((int)uVar8 != 0) {
        func_0x0c35b98e(uVar1,(int)((ulonglong)uVar8 >> 0x20),uVar6,uVar7,0,3,2,&uStack_38);
      }
      puVar4[6] = 6;
LAB_0c34f1ba:
      iVar3 = 1;
      goto LAB_0c34f234;
    }
    switch(*piVar5) {
    case 3:
      func_0x0c35e5e0(1,0x2c70700f,0x2c706f15,0x95,iVar3);
      puVar4[6] = 6;
      func_0x0c070790(puVar4);
      return;
    default:
      goto LAB_0c34f232;
    case 5:
      uStack_38._0_4_ = 0;
      uStack_38._4_4_ = 3;
      func_0x0c35e5e0(1,0x2c707042,0x2c706f15,0x9b,iVar3);
      uVar1 = puVar4[0xc];
      uVar6 = puVar4[0xd];
      uVar7 = *puVar4;
      uVar2 = extraout_r1_00;
      break;
    case 6:
      uStack_38._0_4_ = 0;
      uStack_38._4_4_ = 3;
      func_0x0c35e5e0(1,0x2c70706e,0x2c706f15,0xa3,iVar3);
      uVar1 = puVar4[0x10];
      uVar6 = puVar4[0x11];
      uVar7 = *puVar4;
      uVar2 = extraout_r1_01;
      break;
    case 7:
      func_0x0c35e5e0(1,0x2c70709d,0x2c706f15,0xaa,iVar3);
      uVar1 = puVar4[0x10];
      uVar6 = puVar4[0x11];
      uVar7 = *puVar4;
      uVar8 = func_0x0c35c476(uVar7,extraout_r1_02,uVar1,uVar6);
      goto joined_r0x0c34f292;
    }
    uVar8 = func_0x0c35c476(uVar7,uVar2,uVar1,uVar6);
joined_r0x0c34f292:
    if ((int)uVar8 != 0) {
      func_0x0c35b98e(uVar7,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar6,0,3,1,&uStack_38);
    }
    puVar4[6] = *piVar5;
  }
  else {
    if (*param_3 != -0x7d) goto LAB_0c34f1ba;
    uStack_38 = func_0x0c14e91c(*puVar4,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 4)
                               );
    func_0x0c35e5e0(1,0x2c7070cb,0x2c706f15,0xb5);
    uVar6 = puVar4[10];
    uVar7 = puVar4[0xb];
    uVar1 = *puVar4;
    iVar3 = func_0x0c35c476(uVar1,extraout_r1_03,uVar6,uVar7);
    if (iVar3 == 0) goto LAB_0c34f234;
    func_0x0c35b98e(uVar1,iVar3,uVar6,uVar7,0,3,1,&uStack_38);
  }
LAB_0c34f232:
  iVar3 = 0;
LAB_0c34f234:
  if (puVar4[0x12] != 0) {
    func_0x0c426398(puVar4[0x12],iVar3,&uStack_40);
    puVar4 = (undefined4 *)puVar4[0x12];
    *puVar4 = 0;
    puVar4[1] = 3;
    puVar4[2] = 0;
    puVar4[3] = 3;
    puVar4[4] = 0;
    puVar4[5] = 3;
  }
  return;
}


