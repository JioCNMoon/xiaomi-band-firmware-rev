//  @ 0xc1e7498  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c267588) */

int * FUN_0c1e7498(int *param_1,int *param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  int iVar8;
  
  *param_1 = 2;
  param_1[1] = *(int *)param_2[1];
  piVar3 = param_1 + 3;
  param_1[2] = *(int *)(param_2[1] + 4);
  if (param_3 != (undefined2 *)0x0) {
    fVar7 = *(float *)param_2[1];
    param_3[2] = (short)(int)fVar7;
    *param_3 = (short)(int)fVar7;
    uVar2 = (undefined2)(int)*(float *)(param_2[1] + 4);
    param_3[3] = uVar2;
    param_3[1] = uVar2;
  }
  puVar5 = (undefined4 *)param_2[2];
  do {
    if (puVar5 == (undefined4 *)0x0) {
      *piVar3 = 0;
      return param_1;
    }
    iVar4 = *(byte *)param_2[3] - 1;
    iVar8 = (int)((ulonglong)unaff_d9 >> 0x20);
    switch(iVar4) {
    case 0:
      *puVar5 = param_1;
      puVar5[1] = 0xc1e7518;
      puVar5[2] = iVar4;
      puVar5[3] = 0;
      iVar4 = 1;
    case 2:
      piVar3 = (int *)func_0x0c42e904(0x1c,param_3,iVar4,&stack0xffffffe0);
      return piVar3;
    case 1:
    case 5:
      iVar4 = (int)((ulonglong)unaff_d8 >> 0x20);
      *param_2 = (int)unaff_d8;
      param_2[1] = iVar4;
      param_2[2] = (int)unaff_d9;
      param_2[3] = iVar8;
      *piVar3 = (int)unaff_d8;
      param_1[4] = iVar4;
      param_1[5] = (int)unaff_d9;
      param_1[6] = iVar8;
      func_0x0c06b0e8(6,0x2c6b62b0,0x2c6bf31a,0x2c6b6a77);
      piVar3 = (int *)func_0x0c25b500(0xe,&stack0xffffffe0);
      return piVar3;
    case 3:
      iVar4 = param_1[3];
      func_0x0c1bbaba(0,2);
      piVar3 = (int *)func_0x0c2673d4(iVar4);
      return piVar3;
    case 4:
      piVar3 = (int *)func_0x0c3cd6a8();
      return piVar3;
    case 6:
      if (*piVar3 - 0x2c4U < 3) {
        func_0x0c4349c0(&stack0xffffffc4,0,0x2c);
        func_0x0c3ca7b4(&stack0xffffffc4);
      }
      else {
        func_0x0c2673d4(piVar3);
      }
      func_0x0c2605a4(3,1,0,0xe);
      return (int *)0x1;
    case 7:
      puVar5 = (undefined4 *)param_1[0x11];
      func_0x0c266104(param_2,*puVar5,puVar5[2],puVar5[3],puVar5[4]);
      uVar1 = *(undefined1 *)(puVar5 + 1);
      uVar6 = *puVar5;
      func_0x0c259d88(1,uVar6,puVar5[2],puVar5[3],uVar1);
      piVar3 = (int *)func_0x0c260dd4(uVar1,uVar6,0,0,param_2);
      return piVar3;
    case 8:
      func_0x0c1f0074();
      func_0x0c1c2eea(piVar3,0x38,0);
      func_0x0c1c2efa(piVar3,0x20,0);
      func_0x0c434f50(piVar3,8);
      func_0x0c3be6bc(piVar3,1);
      func_0x0c3c1ff2(piVar3);
      return piVar3;
    }
  } while( true );
}


