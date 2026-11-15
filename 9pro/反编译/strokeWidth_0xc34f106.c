// strokeWidth @ 0xc34f106  (thumb)

void strokeWidth(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  char *unaff_r5;
  int *piVar4;
  int iVar5;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int iStack00000000;
  undefined4 uStack00000004;
  int iStack00000008;
  int iStack0000000c;
  
  iStack00000008 = 0x2c5e8ede;
  uStack00000004 = 0x2c706f35;
  iStack00000000 = 0x2c706f8c;
  iStack0000000c = param_4;
  func_0x0c35e5e0(param_1,0x2c6aaf8d,0x2c706f15,0x7d);
  func_0x0c064b8a(0x2c706f9f,0x7d);
  if (extraout_r1 == -0x16) {
    iStack00000000 = 0x82;
    func_0x0c35e5e0(3,0x2c705ee9,0x2c706f15);
    func_0x0c47714c(unaff_r4 + 1);
  }
  if (*unaff_r5 == '\x02') {
    piVar4 = *(int **)(unaff_r5 + 0x10);
    iStack00000000 = *piVar4;
    func_0x0c35e5e0(1,0x2c706fae,0x2c706f15,0x89);
    iVar5 = *piVar4;
    if (iVar5 == 2) {
      *(int *)(unaff_r7 + 8) = piVar4[1];
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      func_0x0c35e5e0(2,0x2c706fdb,0x2c706f15,0x8d);
      uVar6 = *unaff_r4;
      uVar1 = func_0x0c090b8c(piVar4[1]);
      uVar8 = func_0x0c14ea7a(uVar6,uVar1);
      uVar6 = unaff_r4[0xe];
      uVar7 = unaff_r4[0xf];
      *(undefined8 *)(unaff_r7 + 0x10) = uVar8;
      uVar1 = *unaff_r4;
      uVar8 = func_0x0c35c476(uVar1,(int)((ulonglong)uVar8 >> 0x20),uVar6,uVar7);
      if ((int)uVar8 != 0) {
        iStack0000000c = unaff_r7 + 8;
        iStack00000000 = 0;
        uStack00000004 = 3;
        iStack00000008 = iVar5;
        func_0x0c35b98e(uVar1,(int)((ulonglong)uVar8 >> 0x20),uVar6,uVar7);
      }
      unaff_r4[6] = 6;
LAB_0c34f1ba:
      iVar5 = 1;
      goto LAB_0c34f234;
    }
    switch(iVar5) {
    case 3:
      func_0x0c35e5e0(1,0x2c70700f,0x2c706f15,0x95);
      unaff_r4[6] = 6;
      func_0x0c070790();
      return;
    default:
      goto LAB_0c34f232;
    case 5:
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = 3;
      func_0x0c35e5e0(1,0x2c707042,0x2c706f15,0x9b);
      uVar1 = unaff_r4[0xc];
      uVar6 = unaff_r4[0xd];
      uVar7 = *unaff_r4;
      uVar2 = extraout_r1_00;
      break;
    case 6:
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = 3;
      func_0x0c35e5e0(1,0x2c70706e,0x2c706f15,0xa3);
      uVar1 = unaff_r4[0x10];
      uVar6 = unaff_r4[0x11];
      uVar7 = *unaff_r4;
      uVar2 = extraout_r1_01;
      break;
    case 7:
      func_0x0c35e5e0(1,0x2c70709d,0x2c706f15,0xaa);
      uVar1 = unaff_r4[0x10];
      uVar6 = unaff_r4[0x11];
      uVar7 = *unaff_r4;
      uVar8 = func_0x0c35c476(uVar7,extraout_r1_02,uVar1,uVar6);
      goto joined_r0x0c34f292;
    }
    uVar8 = func_0x0c35c476(uVar7,uVar2,uVar1,uVar6);
joined_r0x0c34f292:
    if ((int)uVar8 != 0) {
      iStack0000000c = unaff_r7 + 8;
      iStack00000008 = 1;
      uStack00000004 = 3;
      iStack00000000 = 0;
      func_0x0c35b98e(uVar7,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar6);
    }
    unaff_r4[6] = *piVar4;
  }
  else {
    if (*unaff_r5 != -0x7d) goto LAB_0c34f1ba;
    uVar8 = func_0x0c14e91c(*unaff_r4,*(undefined4 *)(unaff_r5 + 0x10),*(undefined4 *)(unaff_r5 + 4)
                           );
    *(undefined8 *)(unaff_r7 + 8) = uVar8;
    func_0x0c35e5e0(1,0x2c7070cb,0x2c706f15,0xb5);
    uVar6 = unaff_r4[10];
    uVar7 = unaff_r4[0xb];
    uVar1 = *unaff_r4;
    iVar5 = func_0x0c35c476(uVar1,extraout_r1_03,uVar6,uVar7);
    if (iVar5 == 0) goto LAB_0c34f234;
    iStack0000000c = unaff_r7 + 8;
    iStack00000008 = 1;
    iStack00000000 = 0;
    uStack00000004 = 3;
    func_0x0c35b98e(uVar1,iVar5,uVar6,uVar7);
  }
LAB_0c34f232:
  iVar5 = 0;
LAB_0c34f234:
  if (unaff_r4[0x12] != 0) {
    func_0x0c426398(unaff_r4[0x12],iVar5);
    puVar3 = (undefined4 *)unaff_r4[0x12];
    *puVar3 = 0;
    puVar3[1] = 3;
    puVar3[2] = 0;
    puVar3[3] = 3;
    puVar3[4] = 0;
    puVar3[5] = 3;
  }
  return;
}


