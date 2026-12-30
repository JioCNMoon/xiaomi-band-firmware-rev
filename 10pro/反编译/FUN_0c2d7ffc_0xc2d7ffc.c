// FUN_0c2d7ffc @ 0xc2d7ffc  (thumb)

int FUN_0c2d7ffc(undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
                undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  int iStack_3c;
  undefined2 uStack_2e;
  undefined4 auStack_2c [2];
  
  piVar4 = (int *)*param_1;
  uVar5 = (**(code **)(*piVar4 + 0x14))(param_1[1]);
  iVar1 = (int)uVar5;
  if (iVar1 == 0) {
    uVar5 = FUN_0c2d4fc4(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3 + 0x1a + param_5,
                         param_6 + (uint)CARRY4(param_3 + 0x1a,param_5),&uStack_2e);
    iStack_3c = (int)uVar5;
    if (iStack_3c != 0) {
      iVar1 = FUN_0c2d4fc4(param_1,(int)((ulonglong)uVar5 >> 0x20),0x1a,0,&uStack_2e);
      if (iVar1 != 0) {
        if (param_8 == 0) {
          return -0x49;
        }
        iVar1 = FUN_0c2d7b48(*param_1,param_1[0xb],param_3 + param_5,
                             param_6 + (uint)CARRY4(param_3,param_5),0,auStack_2c);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0c2d7ffc(auStack_2c[0],param_2,param_3,param_4,param_5,param_6,param_7,1);
        return iVar1;
      }
      iStack_3c = 1;
    }
    puVar2 = (undefined4 *)FUN_0c2d0a58(piVar4 + 1,0x58);
    if (puVar2 == (undefined4 *)0x0) {
      (*(code *)((undefined4 *)*piVar4)[0x10])(*(undefined4 *)*piVar4,0x2cb50c34);
      iVar1 = -1;
    }
    else {
      *(undefined2 *)puVar2 = 0;
      *(undefined1 *)((int)puVar2 + 2) = 0;
      puVar3 = puVar2;
      do {
        *(undefined1 *)((int)puVar3 + 3) = 0;
        if (puVar3 == puVar2 + 0x15) break;
        *(undefined1 *)(puVar3 + 1) = 0;
        *(undefined1 *)((int)puVar3 + 5) = 0;
        *(undefined1 *)((int)puVar3 + 6) = 0;
        puVar3 = puVar3 + 1;
      } while (puVar3 != puVar2 + 0x16);
      *puVar2 = param_7;
      puVar2[1] = param_3;
      puVar2[2] = param_5;
      puVar2[0xe] = 0;
      puVar2[0xf] = 0;
      puVar2[0x10] = 0;
      puVar2[0x11] = 0;
      puVar2[0xd] = piVar4 + 1;
      puVar2[8] = param_1;
      puVar2[3] = param_6;
      *(undefined2 *)(puVar2 + 9) = uStack_2e;
      if (param_3 < 0x40000) {
        FUN_0c2d2380(puVar2 + 0xd,param_2,param_3);
      }
      iVar1 = FUN_0c2d7e7c(puVar2);
      if (iVar1 == 0) {
        if (iStack_3c == 0) {
          iVar1 = **(int **)(puVar2[8] + 4) + *(ushort *)(puVar2 + 9) + 0x1a;
          if (param_2 != 0) {
            FUN_0c2d151c(param_2,iVar1,param_3);
          }
          if (((int)(uint)(param_5 == 0) <= param_6) && (param_4 != 0)) {
            FUN_0c2d151c(param_4,iVar1 + param_3,param_5);
          }
        }
        else {
          iVar1 = FUN_0c2d77a8(puVar2,param_2,param_3,param_4,param_5,param_6,0);
          if (iVar1 != 0) {
            remote_camera(puVar2);
            return iVar1;
          }
        }
        FUN_0c2d1ae0(puVar2);
        return 0;
      }
    }
  }
  return iVar1;
}


