// FUN_0c89cfac @ 0xc89cfac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c89cfac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined3 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 uVar8;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar6 = *(int *)(param_5 + 0x10);
  uVar4 = (*(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x10)) - 1;
  iVar3 = (int)((ulonglong)_FUN_0c89d108 * (ulonglong)(uVar4 >> 3) >> 0x20);
  puVar5 = (undefined4 *)
           (*(int *)(*(int *)(iVar6 + 4) + iVar3 * 4) + (uVar4 + iVar3 * -0x38) * 0x48);
  uStack_64 = FUN_0c67e40c(param_1,param_2);
  uStack_60 = FUN_0c67e40c(param_3,param_4);
  uStack_78 = (undefined4)in_d2;
  uStack_74 = (undefined4)((ulonglong)in_d2 >> 0x20);
  uVar8 = fusion_center_subscribe_all(param_1,param_2,uStack_78,uStack_74);
  FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
  uStack_5c = FUN_0c67e40c();
  uStack_70 = (undefined4)in_d3;
  uStack_6c = (undefined4)((ulonglong)in_d3 >> 0x20);
  uVar8 = fusion_center_subscribe_all(param_3,param_4,uStack_70,uStack_6c);
  FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
  uStack_58 = FUN_0c67e40c();
  uVar1 = *(undefined3 *)(puVar5 + 0xc);
  uVar7 = *(undefined4 *)(iVar6 + 0x1c);
  uVar2 = func_0x0c4c9138(*(undefined4 *)(iVar6 + 0x24));
  func_0x0c4c8e58();
  func_0x0c4c8c70(uVar2,uVar1);
  func_0x0c4c8d68(uVar2,0);
  func_0x0c4c83b8(uVar2,0xff);
  func_0x0c4c9168(uVar7);
  func_0x0c4c8b18(0,0,uVar7,&uStack_64);
  uStack_54 = FUN_0c67e49c(*puVar5,puVar5[1]);
  uStack_50 = FUN_0c67e49c(puVar5[2],puVar5[3]);
  uStack_4c = FUN_0c67e49c(puVar5[8],puVar5[9]);
  uStack_48 = FUN_0c67e49c(puVar5[4],puVar5[5]);
  uStack_44 = FUN_0c67e49c(puVar5[6],puVar5[7]);
  uStack_40 = FUN_0c67e49c(puVar5[10],puVar5[0xb]);
  uStack_34 = 0x3f800000;
  uStack_3c = 0;
  uStack_38 = 0;
  func_0x0c4c8a00(uVar2,&uStack_54);
  func_0x0c4c8b50(uVar2,uVar7);
  func_0x0c4c8a88(uVar2);
  func_0x0c4c8ab0(uVar2);
  return 0;
}


