// FUN_0c9765c0 @ 0xc9765c0  (thumb)

undefined4 FUN_0c9765c0(int param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_4c [2];
  undefined4 uStack_4a;
  undefined4 uStack_46;
  undefined4 uStack_42;
  undefined4 uStack_3e;
  
  uVar4 = 0;
  pcVar2 = *(code **)(param_1 + 0x20);
  uVar1 = *(undefined2 *)(param_1 + 0x14);
  FUN_0c977954(param_1 + 0x38,0,0x10);
  *(undefined1 *)(param_1 + 0x48) = 0;
  FUN_0c977954(*(undefined4 *)(param_1 + 4),0,(uint)*(ushort *)(param_1 + 0xc) * 0x23);
  if (param_3 != 0) {
    if (pcVar2 == (code *)0x0) {
      uVar4 = 0;
      uVar3 = 0;
      do {
        while( true ) {
          FUN_0c977954(auStack_4c,0,0x23);
          uStack_4a = *(undefined4 *)(param_1 + 0x28);
          uVar5 = uVar4 + 4;
          uStack_46 = *(undefined4 *)(param_1 + 0x2c);
          uStack_42 = *(undefined4 *)(param_1 + 0x30);
          uStack_3e = *(undefined4 *)(param_1 + 0x34);
          if (*(uint *)(param_2 + uVar4) >> 0x1c != 0xd) {
            FUN_0c976394(param_1,*(uint *)(param_2 + uVar4),auStack_4c,(int)param_3 <= (int)uVar5,1)
            ;
          }
          FUN_0c977854(*(int *)(param_1 + 4) + uVar3 * 0x23,auStack_4c,0x23);
          uVar3 = uVar3 + 1;
          if (uVar3 != *(ushort *)(param_1 + 0xc)) break;
          uVar4 = uVar5 & 0xffff;
          uVar3 = 0;
          if (param_3 <= uVar4) goto LAB_0c9766a0;
        }
        uVar4 = uVar5 & 0xffff;
        if (uVar5 == param_3) {
          uVar3 = 0;
        }
      } while (uVar4 < param_3);
    }
    else {
      uVar3 = 0;
      do {
        while( true ) {
          FUN_0c977954(auStack_4c,0,0x23);
          uStack_4a = *(undefined4 *)(param_1 + 0x28);
          uVar5 = uVar3 + 4;
          uStack_46 = *(undefined4 *)(param_1 + 0x2c);
          uStack_42 = *(undefined4 *)(param_1 + 0x30);
          uStack_3e = *(undefined4 *)(param_1 + 0x34);
          if (*(uint *)(param_2 + uVar3) >> 0x1c != 0xd) {
            FUN_0c976394(param_1,*(uint *)(param_2 + uVar3),auStack_4c,(int)param_3 <= (int)uVar5,1)
            ;
          }
          FUN_0c977854(*(int *)(param_1 + 4) + uVar4 * 0x23,auStack_4c,0x23);
          uVar4 = uVar4 + 1;
          if ((uVar4 != *(ushort *)(param_1 + 0xc)) && (uVar5 != param_3)) break;
          (*pcVar2)(*(undefined4 *)(param_1 + 4),uVar4 & 0xffff);
          uVar3 = uVar5 & 0xffff;
          uVar4 = 0;
          if (param_3 <= uVar3) goto LAB_0c9766a0;
        }
        uVar3 = uVar5 & 0xffff;
      } while (uVar3 < param_3);
    }
  }
LAB_0c9766a0:
  *(undefined2 *)(param_1 + 0x14) = uVar1;
  return 0;
}


