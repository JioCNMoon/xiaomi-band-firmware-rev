// FUN_0c89d114 @ 0xc89d114  (thumb)

undefined4
FUN_0c89d114(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 uVar7;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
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
  
  iVar5 = *(int *)(param_5 + 0x10);
  uVar3 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(iVar5 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
  uStack_64 = FUN_0c67e40c(param_1,param_2);
  uStack_60 = FUN_0c67e40c(param_3,param_4);
  uStack_78 = (undefined4)in_d2;
  uStack_74 = (undefined4)((ulonglong)in_d2 >> 0x20);
  uVar7 = fusion_center_subscribe_all(param_1,param_2,uStack_78,uStack_74);
  FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
  uStack_5c = FUN_0c67e40c();
  uStack_70 = (undefined4)in_d3;
  uStack_6c = (undefined4)((ulonglong)in_d3 >> 0x20);
  uVar7 = fusion_center_subscribe_all(param_3,param_4,uStack_70,uStack_6c);
  FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
  uStack_58 = FUN_0c67e40c();
  uVar6 = *(undefined4 *)(iVar5 + 0x1c);
  uVar1 = func_0x0c4c9138(*(undefined4 *)(iVar5 + 0x24));
  func_0x0c4c8e58();
  uStack_68 = CONCAT22(CONCAT11(uStack_68._3_1_,*(undefined1 *)((int)puVar4 + 0x3a)),
                       *(undefined2 *)(puVar4 + 0xe));
  func_0x0c4c8758(uVar1,uStack_68);
  uVar2 = FUN_0c67e49c(puVar4[0x10],puVar4[0x11]);
  func_0x0c4c9080(uVar2,uVar1);
  func_0x0c4c8d68(uVar1,0xff);
  func_0x0c4c83b8(uVar1,0);
  func_0x0c4c9168(uVar6);
  func_0x0c4c8b18(0,0,uVar6,&uStack_64);
  uStack_54 = FUN_0c67e49c(*puVar4,puVar4[1]);
  uStack_50 = FUN_0c67e49c(puVar4[2],puVar4[3]);
  uStack_4c = FUN_0c67e49c(puVar4[8],puVar4[9]);
  uStack_48 = FUN_0c67e49c(puVar4[4],puVar4[5]);
  uStack_44 = FUN_0c67e49c(puVar4[6],puVar4[7]);
  uStack_40 = FUN_0c67e49c(puVar4[10],puVar4[0xb]);
  uStack_34 = 0x3f800000;
  uStack_3c = 0;
  uStack_38 = 0;
  func_0x0c4c8a00(uVar1,&uStack_54);
  func_0x0c4c8b50(uVar1,uVar6);
  func_0x0c4c8a88(uVar1);
  func_0x0c4c8ab0(uVar1);
  return 1;
}


