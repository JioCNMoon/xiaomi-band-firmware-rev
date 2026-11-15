//  @ 0xc34ef88  (thumb)

void FUN_0c34ef88(undefined4 *param_1,int param_2,int param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  float fVar8;
  
  uVar7 = 0x2c706e30;
  param_1 = (undefined4 *)*param_1;
  func_0x0c35e5e0(3,0x2c706e47,0x2c706e30,0x8e,0x2c706e30,param_2);
  if ((param_2 == 0) && (param_3 != 0)) {
    puVar2 = (undefined4 *)0x0;
    uVar4 = uVar7;
    if (param_1[0x43] == 3 && param_1[0x42] == 0) goto LAB_0c34eff4;
    puVar2 = (undefined4 *)func_0x0c071170(0x10);
    if (puVar2 != (undefined4 *)0x0) goto LAB_0c34eff4;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c706e30,0x94,0x2c706ebd,0x2c706e78,0x2c5e8ede,0x2c706d61);
    uVar4 = 0x94;
    while( true ) {
      func_0x0c064b8a(0x2c706d1c,uVar4,0);
      uVar4 = uVar7;
LAB_0c34eff4:
      piVar6 = (int *)param_1[0x42];
      uVar5 = param_1[0x43];
      if (uVar5 == 3 && piVar6 == (int *)0x0) {
        if (*(char *)(param_1 + 0x48) == '\0') {
          param_1[0x45] = (int)*(float *)(param_3 + 0x14);
          *(undefined1 *)(param_1 + 0x48) = 1;
        }
        else {
          param_1[0x46] = (int)*(float *)(param_3 + 0x14);
        }
        func_0x0c35e5e0(3,0x2c706ed0,0x2c706e30,0x9e,uVar4,param_1[0x46]);
      }
      else {
        if (0xfffffff4 < uVar5) {
          *piVar6 = *piVar6 + 1;
        }
        *puVar2 = piVar6;
        puVar2[1] = uVar5;
        fVar8 = *(float *)(param_3 + 0x14);
        puVar2[3] = 0;
        puVar2[2] = (int)fVar8;
      }
      pfVar1 = (float *)(param_3 + 0x14);
      param_3 = 0;
      uVar7 = 3;
      func_0x0c35e5e0(1,0x2c706ed0,0x2c706e30,0xa3,uVar4,(int)*pfVar1);
      if ((param_1[0x43] == 3 && param_1[0x42] == 0) ||
         (iVar3 = func_0x0c14dac4(*param_1,&UNK_0c3cedb1,2,puVar2), iVar3 == 0)) break;
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c706e30,0xa6,0x2c706f02,0x2c706e78,0x2c5e8ede,0x2c706dc9);
      uVar4 = 0xa6;
    }
  }
  return;
}


